#include <Servo.h>

Servo myServo;

#define LDR_PIN A0
#define SERVO_PIN 9

int ldrValue;
int servoAngle;

void setup() {
  Serial.begin(9600);
  myServo.attach(SERVO_PIN);
}

void loop() {

  ldrValue = analogRead(LDR_PIN);

  servoAngle = map(ldrValue, 0, 1023, 0, 180);

  myServo.write(servoAngle);

  Serial.print("LDR Value: ");
  Serial.print(ldrValue);

  Serial.print(" | Servo Angle: ");
  Serial.println(servoAngle);

  delay(100);
}
