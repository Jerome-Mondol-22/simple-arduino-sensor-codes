#define RAIN_PIN 3
#include <Servo.h>

Servo myServo;
int servoPos = 0;
int servoMax = 90;
int servoMin = 0;

void setup() {
  pinMode(RAIN_PIN, INPUT);
  myServo.attach(4);
  myServo.write(servoPos);
}

void loop() {
  int rain = digitalRead(RAIN_PIN);
  servoPos = rain == HIGH ? servoMax : servoMin;
  myServo.write(servoPos);
  
  Serial.println(rain == HIGH ? "Rain detected" : "No rain");
  delay(1000);
}
