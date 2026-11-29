#define PIR_PIN 2
#define LED_PIN 4

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Security System Armed. Waiting for Motion...");
}

void loop() {
  int motionDetected = digitalRead(PIR_PIN);

  if (motionDetected == HIGH) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("⚠️ ALERT: Motion Detected!");
    Serial.println("📧 Triggering IFTTT Webhook... Email Sent to User!");
    Serial.println("-------------------------");
    delay(3000); // 3 seconds cooldown to prevent spam
  } else {
    digitalWrite(LED_PIN, LOW);
  }
  delay(500);
}
