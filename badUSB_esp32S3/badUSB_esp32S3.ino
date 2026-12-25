#include <Arduino.h>
#include "USB.h"
#include "USBHIDKeyboard.h"

USBHIDKeyboard Keyboard;

void sendShortcut(uint8_t key) {
  Keyboard.press(KEY_LEFT_GUI);
  delay(100);
  Keyboard.press(key);
  delay(100);
  Keyboard.releaseAll();
  delay(300);
}

void typeText(const char* text) {
  Keyboard.print(text);
  delay(200);
}

void setup() {
  Keyboard.begin();
  USB.begin();
  delay(5000); // Tunggu 5 detik agar komputer siap menerima input
}

void loop() {
  // 1. Buka Run Dialog (Windows + R)
  sendShortcut('r');

  // 2. Ketik URL YouTube
  typeText("https://youtu.be/oaPcRihFodw?si=xo4SADv952AGXjvc");
  
  // 3. Tekan Enter untuk membuka link di browser default
  Keyboard.write(KEY_RETURN);

  // 4. Jeda sebelum mengulang (misal 10 detik agar tidak terlalu spam)
  delay(1000); 
}