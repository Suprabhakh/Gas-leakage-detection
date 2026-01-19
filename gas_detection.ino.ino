// Gas Leakage Detection using Arduino
// Sensor: MQ series (MQ-2 / MQ-5)
// Outputs: LED and Buzzer

#define GAS_PIN A0      // Analog pin connected to gas sensor
#define LED_PIN 9       // LED output pin
#define BUZZER_PIN 8    // Buzzer output pin

int threshold = 400;    // Gas level threshold (can be calibrated)

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  
  Serial.begin(9600);   // Start serial communication
}

void loop() {
  int gasValue = analogRead(GAS_PIN);  // Read gas sensor value
  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {
    // Gas detected
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    // Safe condition
    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
  }

  delay(500);  // Delay for stability
}
