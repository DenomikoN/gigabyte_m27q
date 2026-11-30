# Gigabyte M27Q USB / DDC-CI Control & Aim Magnifier Investigation

Investigation into controlling the **Gigabyte M27Q** monitor (specifically **Aim Magnifier** / hardware zoom-in mode) over USB on Windows, including live USB register dumping and static analysis of the official `F08.bin` firmware.

## Summary of Findings

1. **Aim Magnifier cannot be toggled over USB or DDC/CI on stock `F08` firmware.**
   - Live USB register dumps (`VCP 0x00..0xFF` and `0xE0 0x00..0xFF`) before and after toggling Aim Magnifier / changing its position showed no state changes in any readable register.
   - Static analysis of the unencrypted `F08.bin` firmware confirms `"Aim Magnifier"` exists in the OSD UI string table (`0x087147` in Bank 8), but **no Aim Magnifier (or Zoom Position/Size/Ratio) opcode is wired into the Bank 15 DDC/CI dispatch tables**.
   - **Practical workaround:** Bind **Settings → Quick Switch** (one of the 4 joystick directions) on the monitor OSD to **Aim Magnifier** for a single-flick hardware toggle.

---

## Hardware & Chip Architecture

From `upd.xml`, `F08.bin`, and USB enumeration:

| Component | Chip / Identifier | Role |
|---|---|---|
| **Main Scaler** (`M27Q`, Rev 1.0) | **Novatek `NT68404` / `NT68390`** (banked 8051 MCU, 1 MB `F08.bin`) | Video pipeline (DP 1.2 / HDMI 2.0 / USB-C DP Alt-Mode, 2560×1440 @ 170 Hz), FreeSync, Overdrive, Aim Stabilizer, Crosshair, PBP/PIP, Aim Magnifier, OSD, and I2C DDC/CI slave. |
| **USB Hub / KVM Bridge** | **VIA Labs** (`VID_2109`, `PID_8883`) | USB 3.1 hub, USB-C Billboard, KVM switching (USB-B ↔ USB-C), and **USB-to-I2C bridge** forwarding DDC/CI packets to the Novatek scaler. |
| *(Alternate revision `M27Q_1`)* | *Realtek `RTD2728Q`* (`FA08.bin` / `M27Q_1_F07.bin`) | *Used in `M27Q_1` (`exe: rtk`), not present on the tested `M27Q` unit (`0xE0 0x38 = 8`, `0xE0 0x5E = "M27Q"`).* |

Because both **USB** (via the VIA Labs `2109:8883` bridge) and **DP / HDMI / USB-C** DDC/CI terminate at the same Novatek I2C DDC/CI handler in Bank 15, neither path can trigger features absent from the firmware's DDC/CI tables.

---

## USB / DDC-CI Protocol Details

- **USB Device:** `VID_2109`, `PID_8883` (VIA Labs, Inc. USB Billboard / OSD Control)
- **Write (`set_osd`):** `ctrl_transfer(bmRequestType=0x40, bRequest=178, wValue=0, wIndex=0, data=[0x6E, 0x51, 0x81 + len(data), 0x03, *data])`
- **Read (`get_osd`):**
  1. Write `ctrl_transfer(0x40, 178, 0, 0, [0x6E, 0x51, 0x81 + len(data), 0x01, *data])`
  2. Read 12 bytes via `ctrl_transfer(0xC0, 162, 0, 111, 12)`
- **Reply Format (12 bytes):**
  `6f 6e 88 02 <result> <vcp> <type> <max_hi> <max_lo> <cur_hi> <cur_lo> <chk>`
  - Note: Valid replies begin with `0x6F 0x6E 0x88` (DDC/CI read address `0x6F`), and `resp[4] == 0x00` indicates success (`0x01` = unsupported).
  - Queries require ~50 ms+ between write and read; scanning too fast causes 1-register I2C lag/bleed-through.

---

## `F08.bin` Firmware Analysis (Bank 15 DDC/CI Tables)

`F08.bin` is unencrypted banked 8051 code (16 × 64 KB banks = 1,048,576 bytes). The Keil `?C?CCASE` (`LCALL 0x307A`) dispatch tables in Bank 15 list every DDC/CI opcode implemented by the scaler:

| Table Address (File) | Command Space | Supported Opcodes (Hex) |
|---|---|---|
| `0x0F5C13` | `VCP` Set | `04, 10, 12, 14, 16, 18, 1A, 60, 6C, 6E, 70, CC, D6, E1, E2, E7, EA, EF` |
| `0x0F6A80` | `VCP` Get | `10, 12, 16, 18, 1A, 60, 6C, 6E, 70, CC, E1, E2, EF` |
| `0x0FA951` | `0xE0` Sub-ops (`0x27..0x73`) | `27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 3A, 3B, 3C, 63, 73` |
| `0x0FAEE2` | `0xE0` Set | `00, 01, 02, 03, 04, 05, 06, 07, 08, 0A, 0B, 0D, 0E, 0F, 11, 13, 67, 69, 6A, 6B, 6C, 6D, 6E, 6F, 72, 73, 80, AA` |
| `0x0FB0B9` | `0xE0` Get | `02, 08, 0E, 0F, 11, 1C, 1D, 1E, 1F, 67, 69, 6A, 6B, 6C, 6E, 6F, 73, AA, FE` |

### Notable Observed Registers
- `VCP 0x10`: Brightness
- `0xE0 0x0A`: Aim Stabilizer (`0`/`1`)
- `0xE0 0x0C`: FreeSync (`0`/`1`)
- `0xE0 0x0E`: PBP/PIP Mode (`0` off, `1` PIP, `2` PBP)
- `0xE0 0x32..0x35`: Quick Action Up/Down/Right/Left
- `0xE0 0x37`: Crosshair
- `0xE0 0x38`: Firmware Version (`8` for `F08`)
- `0xE0 0x5E`: Model String (`4d 32 37 51` = `"M27Q"`)
- `0xE0 0x69`: KVM Switch (`0` USB-B, `1` Type-C)

*(Also confirmed in `C:\Program Files (x86)\Gigabyte\OSDSidekick\Gigabyte\OSDSidekick.exe` (2022): it implements `Aim_Stabilizer`, `Crosshair`, `FreeSync`, `ColorVibrance`, and `KVM`, with no Aim Magnifier support.)*

---

## Setup & Usage (`m27q_zoom.py`)

### Windows Driver Prerequisite
On Windows, `pyusb` / `libusb` requires `VID_2109&PID_8883` to use the **WinUSB** driver:
1. Close Gigabyte OSD Sidekick.
2. Open [Zadig](https://zadig.akeo.ie/), enable **Options → List All Devices**.
3. Select **USB Billboard Device** and verify USB ID is **`2109` `8883`**.
4. Install/Replace driver with **WinUSB**.

### Installation
```powershell
python -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r requirements.txt
```

### Commands
```powershell
# Verify USB connection
.\.venv\Scripts\python.exe m27q_zoom.py check

# Read/write a 0xE0 vendor register or VCP code
.\.venv\Scripts\python.exe m27q_zoom.py get 0x38
.\.venv\Scripts\python.exe m27q_zoom.py get 0x10 --vcp
.\.venv\Scripts\python.exe m27q_zoom.py set 0x0A 1

# Dump all 512 VCP & 0xE0 raw 12-byte replies to dump_YYYYMMDD_HHMMSS.txt
.\.venv\Scripts\python.exe m27q_zoom.py dump
.\.venv\Scripts\python.exe m27q_zoom.py diff dump_1.txt dump_2.txt

# Multi-round stabilized register scanner
.\.venv\Scripts\python.exe m27q_zoom.py scan-all --e0-only
```
