#include <LiquidCrystal.h>
#include <Servo.h>

// Deklarasi LCD (RS=12, E=11, D4=5, D5=4, D6=3, D7=2)
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Deklarasi Servo
Servo servoMotor;

// Pin sensor ultrasonik
const int trigPin = 9;
const int echoPin = 8;

// Pin buzzer
const int buzzer = 7;

// Variabel counter
int counter = 0;

void setup() {
  // Inisialisasi LCD
  lcd.begin(16, 2);
  lcd.print("Smart Bin Ready");

  // Inisialisasi Servo
  servoMotor.attach(6);   // servo di pin D6
  servoMotor.write(0);    // posisi awal tutup

  // Inisialisasi sensor
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Inisialisasi buzzer
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // Baca jarak dari sensor ultrasonik
  long duration, distance;
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2; // konversi ke cm

  // Jika ada objek dekat (misalnya < 10 cm)
  if (distance < 10) {
    // Buka tutup dengan servo
    servoMotor.write(90);
    delay(2000); // tutup terbuka lebih lama (2 detik)

    // Tambah counter
    counter++;

    // Bunyi buzzer lebih lama
    digitalWrite(buzzer, HIGH);
    delay(1000); // buzzer nyala 1 detik
    digitalWrite(buzzer, LOW);

    // Tampilkan di LCD
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Smart Bin Active");
    lcd.setCursor(0, 1);
    lcd.print("Count: ");
    lcd.print(counter);

    // Tutup kembali
    servoMotor.write(0);
    delay(2000); // tutup kembali lebih pelan
  }
}