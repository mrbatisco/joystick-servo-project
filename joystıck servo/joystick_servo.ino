#include <Servo.h>

Servo myservo;

int xPin = A0;  // Joystick X çıkışı

void setup() {
  myservo.attach(9);  // Servo sinyal pini
  Serial.begin(9600);
}

void loop() {
  int xValue = analogRead(xPin);  // 0 - 1023 arası değer okur

  // Joystick değerini 0 - 180 dereceye dönüştür
  int angle = map(xValue, 0, 1023, 0, 180);

  myservo.write(angle);

  delay(10);
}
