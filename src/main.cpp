#include <Arduino.h>

#include <Arduino.h>
#include <IRremote.hpp>
#include <LiquidCrystal_I2C.h>

// --- Konfigurasi Pin ---
const int RECV_PIN = 2;
const int LED_PIN = 3;   // Indikator tombol 1
const int LED_2_PIN = 5; // Indikator tombol 2

// --- Nilai command tombol di remote Wokwi ---
#define CMD_NEXT 0x30     // Tombol "1" untuk Maju
#define CMD_PREV 0x18     // Tombol "2" untuk Mundur

// Inisialisasi LCD 16x2
LiquidCrystal_I2C lcd(0x27, 16, 2);

// --- Data Pembalap MotoGP ---
String tim[] = {
  "Ducati Lenovo", 
  "Repsol Honda", 
  "Monster Yamaha", 
  "Red Bull KTM", 
  "Aprilia Racing"
};

String pembalap[] = {
  "F. Bagnaia", 
  "Marc Marquez", 
  "F. Quartararo", 
  "Brad Binder", 
  "Aleix Espargaro"
};

int currentIndex = 0; // Menentukan urutan data yang tampil
const int totalData = 5;

void updateDisplay() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("T: ");
  lcd.print(tim[currentIndex]);
  
  lcd.setCursor(0, 1);
  lcd.print("P: ");
  lcd.print(pembalap[currentIndex]);
}

void setup() {
  Serial.begin(9600);
  
  // Inisialisasi IR Receiver
  IrReceiver.begin(RECV_PIN, ENABLE_LED_FEEDBACK);

  // Inisialisasi LED
  pinMode(LED_PIN, OUTPUT);
  pinMode(LED_2_PIN, OUTPUT);

  // Inisialisasi LCD
  lcd.init();
  lcd.backlight();
  
  // Tampilan Awal
  updateDisplay();
}

void loop() {
  if (IrReceiver.decode()) {
    uint16_t command = IrReceiver.decodedIRData.command;

    // --- Logika Tombol 1 (Next) ---
    if (command == CMD_NEXT) {
      digitalWrite(LED_PIN, HIGH);
      currentIndex++;
      if (currentIndex >= totalData) {
        currentIndex = 0; // Kembali ke data pertama jika sudah di akhir
      }
      updateDisplay();
      delay(200); 
      digitalWrite(LED_PIN, LOW);
    }

    // --- Logika Tombol 2 (Previous) ---
    else if (command == CMD_PREV) {
      digitalWrite(LED_2_PIN, HIGH);
      currentIndex--;
      if (currentIndex < 0) {
        currentIndex = totalData - 1; // Kembali ke data terakhir jika mundur dari awal
      }
      updateDisplay();
      delay(200);
      digitalWrite(LED_2_PIN, LOW);
    }

    IrReceiver.resume(); 
  }
}