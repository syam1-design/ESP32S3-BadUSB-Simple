# ESP32-S3 BadUSB (Educational)

![License](https://img.shields.io/badge/license-MIT-green)
![Platform](https://img.shields.io/badge/platform-ESP32--S3-blue)

## 📖 Overview
Proyek edukasi yang mendemonstrasikan bagaimana ESP32-S3 dapat berperan sebagai keyboard USB HID untuk menjalankan skrip sederhana. **Hanya untuk tujuan pendidikan** — gunakan di lingkungan yang aman dan terkontrol.

## ⚙️ Hardware Requirements
- ESP32-S3 (dengan dukungan USB native)
- Kabel USB-C data

## 🛠️ Software Requirements
- Arduino IDE dengan board package ESP32
- Library `USBHIDKeyboard` (sudah termasuk dalam core ESP32)

## 🚀 Setup & Usage
1. Buka `badUSB_esp32S3.ino` di Arduino IDE.
2. Pilih board **ESP32S3 Dev Module**.
3. Pastikan **USB Mode** diatur ke **USB-OTG (TinyUSB)**.
4. Unggah sketch ke board.
5. Hubungkan board ke PC target; payload akan berjalan setelah delay awal.

## ⚠️ Important Notes
- **Educational purposes only.** Jangan gunakan pada perangkat tanpa izin.
- Delay awal 5 detik memberi waktu bagi OS untuk mengenali perangkat sebagai keyboard.
- Payload saat ini membuka URL YouTube di browser default. Ubah `PAYLOAD_URL` di kode untuk mengganti tujuan.

## 📄 License
MIT License — lihat file [LICENSE](LICENSE) untuk detail.
