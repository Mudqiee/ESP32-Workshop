const int POT_PIN = 34; // Analog input pin (ADC1) for potentiometer
const int LDR_PIN = 35; // Analog input pin (ADC1) for LDR voltage divider

const int RED_LED = 21;
const int YELLOW_LED = 19;
const int GREEN_LED = 18;

// With LDR to 3.3V and 10k resistor to GND: darker = lower ADC reading
const int DARK_THRESHOLD = 500;

void allLedsOff() {
  digitalWrite(RED_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
}

void setup() {
  Serial.begin(115200);
  pinMode(RED_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  allLedsOff();
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.println(ldrValue);

  // If it is bright (above threshold), keep all LEDs off and wait briefly
  if (ldrValue >= DARK_THRESHOLD) {
    allLedsOff();
    return;
  }

  // Dark enough: read potentiometer (0-4095) and map to blink delay (50-1000 ms)
  int potValue = analogRead(POT_PIN);
  int blinkDelay = map(potValue, 0, 4095, 50, 1000);

  digitalWrite(RED_LED, HIGH);
  delay(blinkDelay);
  digitalWrite(RED_LED, LOW);
  delay(blinkDelay);

  digitalWrite(YELLOW_LED, HIGH);
  delay(blinkDelay);
  digitalWrite(YELLOW_LED, LOW);
  delay(blinkDelay);

  digitalWrite(GREEN_LED, HIGH);
  delay(blinkDelay);
  digitalWrite(GREEN_LED, LOW);
  delay(blinkDelay);
}
