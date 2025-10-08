#define SOIL_PIN 10
#define MOTOR_PIN 7

void setup() {
  pinMode(SOIL_PIN, INPUT);
  pinMode(MOTOR_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int soil = digitalRead(SOIL_PIN);
  Serial.println(soil == HIGH ? "Dry" : "Wet");
  
  digitalWrite(MOTOR_PIN, soil == HIGH ? HIGH : LOW); // motor if dry
  delay(2000);
}
