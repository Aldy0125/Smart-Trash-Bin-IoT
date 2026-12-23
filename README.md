# Tempat sampah otomatis dengan penghitung penggunaan

Prototipe Arduino Uno ini membuka tutup tanpa perlu disentuh. Layar LCD menampilkan status, sedangkan penghitung mencatat berapa kali tempat sampah digunakan. Angka tersebut menunjukkan frekuensi penggunaan dan tidak mengukur volume sampah.

## Cara kerja

1. Sensor ultrasonik HC-SR04 mendeteksi tangan atau benda yang mendekat.
2. Arduino menggerakkan motor servo untuk membuka tutup.
3. LCD 16×2 menampilkan pesan seperti `Open` atau `Thank You`.
4. Penghitung bertambah satu, lalu tutup kembali menutup setelah beberapa detik.

Selain Arduino, sensor, servo, dan LCD, rangkaian memerlukan resistor dan kabel penghubung. Program utama ada di `main.ino`.

## Rencana pengembangan

Untuk mengembangkan prototipe ini menjadi perangkat IoT, saya berencana menambahkan modul Wi-Fi ESP8266, pemantauan melalui ponsel, dan pemberitahuan saat tempat sampah penuh.

**Pembuat** — Aldy Putra Manurung
