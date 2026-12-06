const int POT_PIN = 34; // Analog input pin (ADC1) connected to the potentiometer middle pin
const int LED_PIN = 4;  // Digital output pin connected to the LED 

void setup() {
  pinMode(LED_PIN, OUTPUT); // Set the LED pin as an output so it can drive voltage
}

void loop() {
  int analogValue = analogRead(POT_PIN); // Read analog voltage as a 12-bit number (0 to 4095)

  // Convert the 0-4095 reading into a blink delay between 50 ms (fast) and 1000 ms (slow)
  int blinkDelay = map(analogValue, 0, 4095, 50, 1000);

  digitalWrite(LED_PIN, HIGH); // Turn the LED ON
  delay(blinkDelay);           // Keep the LED ON for blinkDelay milliseconds
  digitalWrite(LED_PIN, LOW);  // Turn the LED OFF
  delay(blinkDelay);           // Keep the LED OFF for blinkDelay milliseconds
}
