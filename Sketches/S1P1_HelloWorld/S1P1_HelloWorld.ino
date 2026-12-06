// Runs once when the ESP32 powers on or resets
void setup() {
  Serial.begin(115200);          // Start serial communication at 115200 bits per second (baud)
  delay(1000);                   // Wait 1000 ms (1 second) so the Serial Monitor is ready
  Serial.println("Hello, World!"); // Send text to the computer and move to a new line
}

// Runs repeatedly forever after setup() finishes
void loop() {
  // Empty because we only want to print the message once
}
