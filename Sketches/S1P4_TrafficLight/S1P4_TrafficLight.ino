const int POT_PIN = 34; // Analog input pin (ADC1) connected to the potentiometer middle pin
const int RED_LED = 21; // Digital output pin connected to the LED
const int YELLOW_LED = 19;
const int GREEN_LED = 18;


void setup() {
  pinMode(RED_LED, OUTPUT); // Set the LED pin as an output so it can drive voltage
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
}



void loop() {

  int analogValue = analogRead(POT_PIN); // Read analog voltage as a 12-bit number (0 to 4095)
  // Convert the 0-4095 reading into a blink delay between 50 ms (fast) and 1000 ms (slow)
  int blinkDelay = map(analogValue, 0, 4095, 50, 1000);

  digitalWrite(RED_LED, HIGH); // Turn the LED ON
  delay(blinkDelay); // Keep the LED ON for blinkDelay milliseconds
  digitalWrite(RED_LED, LOW); // Turn the LED OFF
  delay(blinkDelay); // Keep the LED OFF for blinkDelay milliseconds
  digitalWrite(YELLOW_LED, HIGH); // Turn the LED ON
  delay(blinkDelay); // Keep the LED ON for blinkDelay milliseconds
  digitalWrite(YELLOW_LED, LOW); // Turn the LED OFF
  delay(blinkDelay); // Keep the LED OFF for blinkDelay milliseconds
  digitalWrite(GREEN_LED, HIGH); // Turn the LED ON
  delay(blinkDelay); // Keep the LED ON for blinkDelay milliseconds
  digitalWrite(GREEN_LED, LOW); // Turn the LED OFF
  delay(blinkDelay); // Keep the LED OFF for blinkDelay milliseconds
}
