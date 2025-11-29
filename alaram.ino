int buzzer = 8;

void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
  Serial.println("Masukkan waktu countdown (detik): ");
}

void loop() {
  if (Serial.available()) {
    int waktu = Serial.parseInt();

    while (waktu > 0) {
      Serial.print("Sisa waktu: ");
      Serial.println(waktu);
      delay(1000);
      waktu--;
    }

    // Alarm bunyi
    for (int i = 0; i < 10; i++) {
      digitalWrite(buzzer, HIGH);
      delay(200);
      digitalWrite(buzzer, LOW);
      delay(200);
    }

    Serial.println("WAKTU HABIS ⏰✨");
  }
}
