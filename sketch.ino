#define LDR_PIN A0
#define LED_PIN 6

int lightValue;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  lightValue = analogRead(LDR_PIN);

  Serial.print("LDR Reading: ");
  Serial.println(lightValue);

  if (lightValue > 500) {
    digitalWrite(LED_PIN, HIGH);
  }
  else {
    digitalWrite(LED_PIN, LOW);
  }

  delay(100);
}