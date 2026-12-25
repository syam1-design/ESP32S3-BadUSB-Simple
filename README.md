# ESP32-S3 BadUSB (Educational)

![License](https://img.shields.io/badge/license-MIT-green)
![Platform](https://img.shields.io/badge/platform-ESP32--S3-blue)

## 📖 Overview
An educational project demonstrating how an ESP32-S3 can act as a USB HID keyboard and run a simple script. **For educational purposes only** — use it only in a safe and controlled environment.

## ⚙️ Hardware Requirements
- ESP32-S3 DevKit with two USB ports:
  - **UART/COM port** for uploading the sketch
  - **Native USB/OTG port** for BadUSB/HID mode
- USB data cable

## 🛠️ Software Requirements
- Arduino IDE with the ESP32 board package installed
- `USBHIDKeyboard` library (included in the ESP32 Arduino core)

## 🔌 Hardware Connection

### During upload
Connect the USB cable to the **UART/COM port** on the board. This port appears as `COMx` on your computer.

### During BadUSB operation
Connect the USB cable to the **native USB/OTG port** on the board, then connect it to the target computer. In this mode, the board is recognized as a USB HID keyboard.

> Do not connect both the UART/COM port and the native USB/OTG port to the target computer at the same time during execution.

## 🖼️ Arduino IDE Tools Configuration

The screenshot below shows the required Arduino IDE **Tools** menu settings:

![Arduino IDE Tools configuration](docs/images/arduino-ide-tools-config.png)

Required settings:

- **Board**: `ESP32S3 Dev Module`
- **Upload Mode**: `UART0 / Hardware CDC`
- **USB Mode**: `USB-OTG (TinyUSB)`
- **USB CDC On Boot**: `Disabled`
- **Port**: `COMx` — the port that appears from the UART/COM USB connection

> The `COMx` port is used only for uploading. The native USB/OTG port is used for BadUSB/HID operation.

## 🚀 Setup & Upload

1. Open `badUSB_esp32S3.ino` in Arduino IDE.
2. Select the board **ESP32S3 Dev Module**.
3. Set:
   - **Upload Mode**: `UART0 / Hardware CDC`
   - **USB Mode**: `USB-OTG (TinyUSB)`
   - **USB CDC On Boot**: `Disabled`
4. Connect the board to the **UART/COM port**.
5. Select the `COMx` port that appears.
6. Upload the sketch.

## ▶️ Usage

1. After the upload is complete, disconnect the cable from the UART/COM port.
2. Connect the cable to the **native USB/OTG port** on the board.
3. Connect it to the target computer.
4. Wait for the initial 5-second delay.
5. The payload will open the Run dialog, type the URL, and press Enter.
6. To stop it, unplug the board from the target computer.

## ⚠️ Important Notes
- **Educational purposes only.** Do not use this on devices you do not own or do not have explicit permission to test.
- The initial 5-second delay gives the operating system time to recognize the device as a keyboard.
- The payload currently opens a YouTube URL in the default browser. Change `PAYLOAD_URL` in the code to change the destination.
- If the COM port is not detected, check the USB-to-serial driver and try the bootloader mode.

## 📄 License
MIT License — see the [LICENSE](LICENSE) file for details.
