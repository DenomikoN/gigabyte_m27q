#!/usr/bin/env python3
"""CLI tool to control Gigabyte M27Q Aim Magnifier (zoom-in mode) over USB."""

import argparse
from datetime import datetime
import json
import sys
from pathlib import Path
from time import sleep
from typing import Dict, List, Optional

import usb.backend.libusb1
import usb.core
import usb.util

try:
    import libusb_package
except ImportError:
    libusb_package = None

VID = 0x2109  # VIA Labs, Inc.
PID = 0x8883  # Gigabyte M27Q USB Billboard / OSD Control
CONFIG_PATH = Path(__file__).with_name("config.json")

REG_FREESYNC = 0x0C


def get_backend():
    if libusb_package is not None:
        backend = libusb_package.get_libusb1_backend()
        if backend is not None:
            return backend
    return usb.backend.libusb1.get_backend()


class MonitorControl:
    """Minimal USB HID/Billboard controller for Gigabyte M27Q."""

    def __init__(self, vid: int = VID, pid: int = PID, usb_delay: float = 0.05):
        self._vid = vid
        self._pid = pid
        self._usb_delay = usb_delay
        self._dev = None
        self._had_driver = False

    def __enter__(self) -> "MonitorControl":
        backend = get_backend()
        if backend is None:
            raise RuntimeError(
                "libusb-1.0 backend not found. Run: .venv\\Scripts\\python -m pip install -r requirements.txt"
            )

        self._dev = usb.core.find(idVendor=self._vid, idProduct=self._pid, backend=backend)
        if self._dev is None:
            raise IOError(
                f"Monitor USB device VID_{self._vid:04X}&PID_{self._pid:04X} not found. "
                "Check the USB-B / USB-C upstream cable."
            )

        if sys.platform != "win32":
            if self._dev.is_kernel_driver_active(0):
                self._dev.detach_kernel_driver(0)
                self._had_driver = True

        try:
            self._dev.set_configuration(1)
        except usb.core.USBError as exc:
            raise IOError(
                f"Failed to configure USB device ({exc}). "
                "On Windows, ensure VID_2109&PID_8883 uses the WinUSB driver (via Zadig)."
            ) from exc

        return self

    def __exit__(self, exc_type, exc_val, exc_tb):
        if self._dev is not None:
            usb.util.dispose_resources(self._dev)
        if self._had_driver and self._dev is not None:
            self._dev.attach_kernel_driver(0)

    def usb_write(self, b_request: int, w_value: int, w_index: int, message: bytes) -> None:
        written = self._dev.ctrl_transfer(0x40, b_request, w_value, w_index, message)
        if written != len(message):
            raise IOError(f"Transferred message length mismatch: {written} != {len(message)}")
        sleep(self._usb_delay)

    def usb_read(self, b_request: int, w_value: int, w_index: int, msg_length: int) -> bytes:
        data = self._dev.ctrl_transfer(0xC0, b_request, w_value, w_index, msg_length)
        sleep(self._usb_delay)
        return bytes(data)

    def get_osd_raw(self, data: List[int]) -> bytes:
        payload = bytearray([0x6E, 0x51, 0x81 + len(data), 0x01]) + bytearray(data)
        self.usb_write(b_request=178, w_value=0, w_index=0, message=payload)
        return self.usb_read(b_request=162, w_value=0, w_index=111, msg_length=12)

    def get_osd(self, data: List[int]) -> int:
        resp = self.get_osd_raw(data)
        return resp[10]

    def get_osd_checked(self, data: List[int]) -> Optional[int]:
        """Return value only if DDC/CI reply header is valid and matches the queried register."""
        for _ in range(3):
            resp = self.get_osd_raw(data)
            if len(resp) >= 11 and resp[0] == 0x6F and resp[1] == 0x6E and resp[2] == 0x88:
                if resp[4] != 0x00:
                    return None
                if len(data) == 1 and resp[5] != data[0]:
                    sleep(0.05)
                    continue
                if len(data) >= 2 and data[0] == 0xE0 and resp[5] not in (0xE0, 0xFE):
                    sleep(0.05)
                    continue
                return resp[10]
            sleep(0.05)
        return None

    def set_osd(self, data: List[int]) -> None:
        payload = bytearray([0x6E, 0x51, 0x81 + len(data), 0x03]) + bytearray(data)
        self.usb_write(b_request=178, w_value=0, w_index=0, message=payload)

    def get_vendor(self, reg: int) -> int:
        return self.get_osd([0xE0, reg])

    def set_vendor(self, reg: int, value: int) -> None:
        self.set_osd([0xE0, reg, value])


def load_config() -> dict:
    if CONFIG_PATH.exists():
        return json.loads(CONFIG_PATH.read_text(encoding="utf-8"))
    return {}


def save_config(cfg: dict) -> None:
    CONFIG_PATH.write_text(json.dumps(cfg, indent=2) + "\n", encoding="utf-8")


def parse_int(val: str) -> int:
    return int(val, 0)


def resolve_reg(reg_arg: Optional[int]) -> int:
    if reg_arg is not None:
        return reg_arg
    cfg = load_config()
    reg = cfg.get("aim_magnifier_reg")
    if reg is None:
        raise SystemExit(
            "Aim Magnifier register is not configured yet. "
            "Run `python m27q_zoom.py scan` first, or pass `--reg 0xXX`."
        )
    return int(reg)


def cmd_check(_args: argparse.Namespace) -> None:
    with MonitorControl() as mon:
        brightness = mon.get_osd([0x10])
        freesync = mon.get_vendor(REG_FREESYNC)
        print(f"Connected to Gigabyte M27Q (VID_{VID:04X}&PID_{PID:04X})")
        print(f"  Brightness (0x10): {brightness}")
        print(f"  FreeSync (0xE0 0x0C): {freesync}")


def read_range(
    mon: MonitorControl, start: int, end: int, use_vcp: bool = False
) -> Dict[int, Optional[int]]:
    snapshot: Dict[int, Optional[int]] = {}
    for reg in range(start, end + 1):
        try:
            query = [reg] if use_vcp else [0xE0, reg]
            snapshot[reg] = mon.get_osd_checked(query)
        except usb.core.USBError:
            snapshot[reg] = None
    return snapshot


def cmd_scan(args: argparse.Namespace) -> None:
    start = args.start
    end = args.end
    use_vcp = args.vcp
    mode_label = "VCP" if use_vcp else "0xE0"
    with MonitorControl() as mon:
        print(f"Scanning {mode_label} registers 0x{start:02X}..0x{end:02X} (baseline)...")
        before = read_range(mon, start, end, use_vcp=use_vcp)
        input("\nToggle Aim Magnifier on your monitor OSD, then press Enter to scan again...")
        print(f"Scanning {mode_label} registers 0x{start:02X}..0x{end:02X} (after)...")
        after = read_range(mon, start, end, use_vcp=use_vcp)

    diffs = [
        (reg, before[reg], after[reg])
        for reg in range(start, end + 1)
        if before[reg] != after[reg]
    ]

    if not diffs:
        print("No register changes detected.")
        return

    print("\nChanged registers:")
    for reg, old_v, new_v in diffs:
        print(f"  0x{reg:02X}: {old_v} -> {new_v}")

    if len(diffs) == 1 and not use_vcp:
        reg = diffs[0][0]
        cfg = load_config()
        cfg["aim_magnifier_reg"] = reg
        save_config(cfg)
        print(f"\nSaved 0x{reg:02X} as aim_magnifier_reg in {CONFIG_PATH.name}.")
    else:
        print(
            "\nTest any candidate with `get`/`set` (add `--vcp` if scanned with `--vcp`), "
            "or pass `--reg 0xXX`."
        )


def read_stable(mon: MonitorControl, query: List[int]) -> Optional[int]:
    """Read twice and require two consecutive matching replies to eliminate I2C lag."""
    prev = mon.get_osd_checked(query)
    for _ in range(3):
        curr = mon.get_osd_checked(query)
        if curr == prev:
            return curr
        prev = curr
    return None


def read_keys(mon: MonitorControl, keys: List[str]) -> Dict[str, Optional[int]]:
    snapshot: Dict[str, Optional[int]] = {}
    for key in keys:
        prefix, reg_hex = key.split()
        reg = int(reg_hex, 16)
        query = [reg] if prefix == "VCP" else [0xE0, reg]
        try:
            snapshot[key] = read_stable(mon, query)
        except usb.core.USBError:
            snapshot[key] = None
    return snapshot


def cmd_scan_all(args: argparse.Namespace) -> None:
    if args.e0_only:
        all_keys = [f"0xE0 0x{r:02X}" for r in range(0x100)]
    else:
        all_keys = [f"VCP 0x{r:02X}" for r in range(0x100)] + [f"0xE0 0x{r:02X}" for r in range(0x100)]
    rounds = max(2, args.rounds)
    history: List[Dict[str, Optional[int]]] = []

    with MonitorControl(usb_delay=args.delay) as mon:
        print(f"Round 1/{rounds}: scanning {len(all_keys)} registers (baseline)...")
        history.append(read_keys(mon, all_keys))

        input(f"\nRound 2/{rounds}: toggle Aim Magnifier on your monitor OSD, then press Enter...")
        print("Scanning all registers...")
        history.append(read_keys(mon, all_keys))

        candidates = [k for k in all_keys if history[0][k] != history[1][k]]
        if not candidates:
            print("No register changes detected.")
            return

        for r_idx in range(3, rounds + 1):
            print(f"\nCandidate registers so far: {len(candidates)}")
            input(
                f"Round {r_idx}/{rounds}: toggle Aim Magnifier again on your monitor OSD, "
                "then press Enter..."
            )
            sleep(0.2)
            history.append(read_keys(mon, candidates))
            candidates = [k for k in candidates if history[-1][k] != history[-2][k]]
            if not candidates:
                print("All candidates dropped out (no register toggled consistently).")
                return

    consistent = [
        k
        for k in candidates
        if all(history[i][k] == history[i % 2][k] for i in range(len(history)))
    ]

    if consistent:
        print(f"\nConsistent toggling registers ({len(consistent)}):")
        for k in consistent:
            seq = " -> ".join(str(history[i][k]) for i in range(len(history)))
            print(f"  {k}: {seq}")
    else:
        print(f"\nChanged in every round, non-alternating ({len(candidates)}):")
        for k in candidates:
            seq = " -> ".join(str(history[i][k]) for i in range(len(history)))
            print(f"  {k}: {seq}")


def read_raw_aligned(mon: MonitorControl, query: List[int]) -> bytes:
    """Read raw 12-byte DDC/CI reply, retrying briefly if header/register is out of sync."""
    for _ in range(3):
        resp = mon.get_osd_raw(query)
        if len(resp) >= 11 and resp[0] == 0x6F and resp[1] == 0x6E and resp[2] == 0x88:
            if len(query) == 1 and resp[4] == 0x00 and resp[5] != query[0]:
                sleep(0.05)
                continue
            return resp
        sleep(0.05)
    return resp


def cmd_dump(args: argparse.Namespace) -> None:
    if args.output:
        out_path = Path(args.output)
    else:
        stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
        out_path = Path(__file__).with_name(f"dump_{stamp}.txt")
    keys = [f"VCP 0x{r:02X}" for r in range(0x100)] + [f"0xE0 0x{r:02X}" for r in range(0x100)]
    lines: List[str] = []
    with MonitorControl(usb_delay=args.delay) as mon:
        for idx, key in enumerate(keys, 1):
            prefix, reg_hex = key.split()
            reg = int(reg_hex, 16)
            query = [reg] if prefix == "VCP" else [0xE0, reg]
            try:
                resp = read_raw_aligned(mon, query)
                lines.append(f"{key} | {resp.hex(' ')}")
            except usb.core.USBError as exc:
                lines.append(f"{key} | ERROR: {exc}")
            if idx % 64 == 0 or idx == len(keys):
                print(f"Dumped {idx}/{len(keys)} registers...")
    out_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"Saved dump to {out_path}")


def load_dump(path: Path) -> Dict[str, str]:
    result: Dict[str, str] = {}
    for line in path.read_text(encoding="utf-8").splitlines():
        if "|" in line:
            key, val = line.split("|", 1)
            result[key.strip()] = val.strip()
    return result


def cmd_diff(args: argparse.Namespace) -> None:
    d1 = load_dump(Path(args.file1))
    d2 = load_dump(Path(args.file2))
    diffs = [(k, d1.get(k, ""), d2.get(k, "")) for k in d1 if d1.get(k) != d2.get(k)]
    if not diffs:
        print("No differences found between dumps.")
        return
    print(f"Differences ({len(diffs)}):")
    for k, v1, v2 in diffs:
        print(f"  {k}: {v1}  ->  {v2}")


def set_magnifier(mon: MonitorControl, reg: int, value: int, disable_freesync: bool) -> None:
    if value and disable_freesync:
        mon.set_vendor(REG_FREESYNC, 0)
    mon.set_vendor(reg, value)
    print(f"Aim Magnifier (0xE0 0x{reg:02X}) -> {value}")


def cmd_on(args: argparse.Namespace) -> None:
    reg = resolve_reg(args.reg)
    with MonitorControl() as mon:
        set_magnifier(mon, reg, args.val, args.disable_freesync)


def cmd_off(args: argparse.Namespace) -> None:
    reg = resolve_reg(args.reg)
    with MonitorControl() as mon:
        set_magnifier(mon, reg, 0, False)


def cmd_toggle(args: argparse.Namespace) -> None:
    reg = resolve_reg(args.reg)
    with MonitorControl() as mon:
        current = mon.get_vendor(reg)
        new_val = 0 if current else args.val
        set_magnifier(mon, reg, new_val, args.disable_freesync)


def cmd_status(args: argparse.Namespace) -> None:
    reg = resolve_reg(args.reg)
    with MonitorControl() as mon:
        current = mon.get_vendor(reg)
        print(f"Aim Magnifier (0xE0 0x{reg:02X}): {current}")


def cmd_get(args: argparse.Namespace) -> None:
    with MonitorControl() as mon:
        query = [args.reg] if args.vcp else [0xE0, args.reg]
        resp = mon.get_osd_raw(query)
        val = resp[10]
        prefix = "VCP" if args.vcp else "0xE0"
        print(f"{prefix} 0x{args.reg:02X} = {val} (0x{val:02X}) | raw: {resp.hex(' ')}")


def cmd_set(args: argparse.Namespace) -> None:
    with MonitorControl() as mon:
        if args.vcp:
            mon.set_osd([args.reg, 0x00, args.val])
            print(f"Set VCP 0x{args.reg:02X} = {args.val} (0x{args.val:02X})")
        else:
            mon.set_vendor(args.reg, args.val)
            print(f"Set 0xE0 0x{args.reg:02X} = {args.val} (0x{args.val:02X})")


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(
        description="Control Gigabyte M27Q Aim Magnifier (zoom-in mode) via USB."
    )
    sub = parser.add_subparsers(dest="command", required=True)

    sub.add_parser("check", help="Verify USB connection to the Gigabyte M27Q").set_defaults(
        func=cmd_check
    )

    p_scan = sub.add_parser("scan", help="Find the Aim Magnifier register by diffing")
    p_scan.add_argument("--start", type=parse_int, default=0x00)
    p_scan.add_argument("--end", type=parse_int, default=0xFF)
    p_scan.add_argument("--vcp", action="store_true", help="Scan standard VCP codes instead of 0xE0")
    p_scan.set_defaults(func=cmd_scan)

    p_scan_all = sub.add_parser(
        "scan-all", help="Scan all VCP and 0xE0 registers (0x00..0xFF) with raw hex diff"
    )
    p_scan_all.add_argument(
        "--delay", type=float, default=0.05, help="USB delay in seconds (default: 0.05)"
    )
    p_scan_all.add_argument(
        "--rounds", type=int, default=3, help="Number of toggle rounds to filter noise (default: 3)"
    )
    p_scan_all.add_argument(
        "--e0-only", action="store_true", help="Scan only 0xE0 registers (2x faster)"
    )
    p_scan_all.set_defaults(func=cmd_scan_all)

    p_dump = sub.add_parser("dump", help="Dump all VCP and 0xE0 raw 12-byte replies to a file")
    p_dump.add_argument(
        "output", nargs="?", default=None, help="Output file path (default: dump_YYYYMMDD_HHMMSS.txt)"
    )
    p_dump.add_argument(
        "--delay", type=float, default=0.05, help="USB delay in seconds (default: 0.05)"
    )
    p_dump.set_defaults(func=cmd_dump)

    p_diff = sub.add_parser("diff", help="Compare two register dump files")
    p_diff.add_argument("file1", help="First dump file")
    p_diff.add_argument("file2", help="Second dump file")
    p_diff.set_defaults(func=cmd_diff)

    for name, fn, help_text in [
        ("on", cmd_on, "Turn Aim Magnifier on"),
        ("off", cmd_off, "Turn Aim Magnifier off"),
        ("toggle", cmd_toggle, "Toggle Aim Magnifier on/off"),
        ("status", cmd_status, "Read current Aim Magnifier state"),
    ]:
        p = sub.add_parser(name, help=help_text)
        p.add_argument("--reg", type=parse_int, default=None, help="Override 0xE0 register (e.g. 0xXX)")
        if name in ("on", "toggle"):
            p.add_argument("--val", type=parse_int, default=1, help="On value (default: 1)")
            p.add_argument(
                "--disable-freesync",
                action="store_true",
                help="Disable FreeSync (0xE0 0x0C = 0) before enabling",
            )
        p.set_defaults(func=fn)

    p_get = sub.add_parser("get", help="Read a raw 0xE0 vendor register or VCP code")
    p_get.add_argument("reg", type=parse_int)
    p_get.add_argument("--vcp", action="store_true", help="Read standard VCP code instead of 0xE0")
    p_get.set_defaults(func=cmd_get)

    p_set = sub.add_parser("set", help="Write a raw 0xE0 vendor register or VCP code")
    p_set.add_argument("reg", type=parse_int)
    p_set.add_argument("val", type=parse_int)
    p_set.add_argument("--vcp", action="store_true", help="Write standard VCP code instead of 0xE0")
    p_set.set_defaults(func=cmd_set)

    return parser


def main() -> None:
    parser = build_parser()
    args = parser.parse_args()
    args.func(args)


if __name__ == "__main__":
    main()
