# Arduino Remote Infrared & LCD MotoGP Racer Display

Proyek Arduino yang menampilkan daftar pembalap MotoGP di layar LCD 16x2 menggunakan kontrol remote inframerah.

## 🎯 Deskripsi Proyek

Proyek ini menggunakan Arduino UNO dengan remote inframerah untuk menavigasi dan menampilkan informasi tim serta pembalap MotoGP di layar LCD I2C 16x2. Setiap tombol pada remote akan menyalakan LED indikator yang berbeda dan mengubah data yang ditampilkan di layar.

## 🛠️ Komponen Hardware

- **Arduino UNO**
- **Modul IR Receiver** (pin 2)
- **LCD 16x2 I2C** (Address: 0x27)
- **LED 1** (pin 3) - Indikator tombol "Next"
- **LED 2** (pin 5) - Indikator tombol "Previous"
- **Remote Inframerah** (kompatibel dengan Wokwi)

## 📚 Library yang Digunakan

- `IRremote` (v4.7.1) - z3t0/IRremote
  - Untuk menerima dan memproses sinyal inframerah
- `LiquidCrystal_I2C` (v1.1.4) - marcoschwartz
  - Untuk kontrol LCD I2C

## 🔌 Koneksi Pin

| Komponen | Pin Arduino | Deskripsi |
|----------|------------|-----------|
| IR Receiver | 2 | Penerima sinyal inframerah |
| LED 1 | 3 | Indikator tombol Next |
| LED 2 | 5 | Indikator tombol Previous |
| LCD SDA | A4 | Komunikasi I2C (Data) |
| LCD SCL | A5 | Komunikasi I2C (Clock) |

## 📋 Data MotoGP yang Ditampilkan

Proyek menampilkan 5 data pembalap MotoGP:

| No | Tim | Pembalap |
|----|-----|---------|
| 1 | Ducati Lenovo | F. Bagnaia |
| 2 | Repsol Honda | Marc Marquez |
| 3 | Monster Yamaha | F. Quartararo |
| 4 | Red Bull KTM | Brad Binder |
| 5 | Aprilia Racing | Aleix Espargaro |

## ⚙️ Perintah Remote

| Tombol | Command | Fungsi |
|--------|---------|--------|
| 1 | 0x30 | Maju ke data berikutnya (LED 1 menyala) |
| 2 | 0x18 | Mundur ke data sebelumnya (LED 2 menyala) |

## 🚀 Cara Menggunakan

1. **Build Project:**
   ```bash
   pio run
   ```

2. **Upload ke Arduino:**
   ```bash
   pio run -t upload
   ```

3. **Monitor Serial:**
   ```bash
   pio device monitor
   ```

4. **Operasi:**
   - Tekan tombol "1" pada remote untuk maju ke pembalap berikutnya
   - Tekan tombol "2" pada remote untuk mundur ke pembalap sebelumnya
   - LED indikator akan menyala untuk 200ms setiap kali tombol ditekan
   - Layar LCD akan menampilkan tim dan nama pembalap secara real-time

## 📝 Catatan Implementasi

- **LCD Address:** 0x27 (standar untuk LCD I2C 16x2)
- **Baud Rate:** 9600 (untuk Serial Monitor)
- **Delay Debounce:** 200ms (mencegah pembacaan ganda)
- **Loop Otomatis:** Data akan kembali ke pembalap pertama setelah mencapai akhir list, dan sebaliknya

## 🔧 Modifikasi yang Mungkin Dilakukan

1. Mengganti data pembalap dengan daftar lain
2. Menambahkan lebih banyak perintah remote untuk fungsi tambahan
3. Mengubah address LCD jika menggunakan modul I2C dengan address berbeda
4. Menambahkan buzzer untuk feedback audio

## 📖 Referensi

- [PlatformIO Documentation](https://docs.platformio.org/)
- [IRremote Library](https://github.com/z3t0/IRremote)
- [LiquidCrystal I2C Library](https://github.com/marcoschwartz/LiquidCrystal_I2C)
- [Arduino Official Documentation](https://www.arduino.cc/reference/en/)

## 👨‍💻 Author

Dibuat dengan PlatformIO & Arduino IDE

---

**Status:** ✅ Aktif dan Berfungsi
