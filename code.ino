#define SENSOR_PIN 2
#define LED_PIN 4

void setup() {
  Serial.begin(115200);
  pinMode(SENSOR_PIN, INPUT_PULLUP); // Using internal pull-up resistor
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Security System Armed. Press Button for Motion...");
}

void loop() {
  int motionDetected = digitalRead(SENSOR_PIN);

  if (motionDetected == LOW) { // Button pressed (Simulating Motion)
    digitalWrite(LED_PIN, HIGH);
    Serial.println("ALERT: Motion Detected!");
    Serial.println("Triggering IFTTT Webhook... Email Sent to User!");
    Serial.println("-------------------------");
    delay(2000); // Cooldown
  } else {
    digitalWrite(LED_PIN, LOW);
  }
  delay(200);
}
