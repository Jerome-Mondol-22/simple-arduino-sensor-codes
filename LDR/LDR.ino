#define LDR_PIN A1

void setup() {
  Serial.begin(9600);
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.print("LDR: ");
  Serial.print(ldrValue);
  Serial.print(" -> ");
  Serial.println(ldrValue < 400 ? "Day" : "Night");
  delay(1000);
}
