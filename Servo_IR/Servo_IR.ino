#include <Servo.h>

Servo myServo;

#define IR_PIN 2
#define SERVO_PIN 9

void setup() {

  Serial.begin(9600);

  pinMode(IR_PIN, INPUT);

  myServo.attach(SERVO_PIN);
  myServo.write(0);
}

void loop() {

  int sensorValue = digitalRead(IR_PIN);

  if (sensorValue == LOW) {

    Serial.println("Object Detected");

    myServo.write(90);
  }
  else {

    Serial.println("No Object");

    myServo.write(0);
  }

  delay(100);
}
