const int LED_PIN = 4; // Pin number connected to the LED

void setup() {
  pinMode(LED_PIN, OUTPUT); // Set the pin as an output so it can drive voltage
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // Turn the LED ON (3.3V on ESP32 GPIO)
  delay(500);                  // Wait 500 milliseconds (0.5 seconds)
  digitalWrite(LED_PIN, LOW);  // Turn the LED OFF (0V)
  delay(500);                  // Wait another 500 milliseconds before repeating
}
