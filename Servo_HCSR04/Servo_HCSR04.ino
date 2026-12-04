#include <Servo.h>

Servo myServo;

#define TRIG_PIN 7
#define ECHO_PIN 6
#define SERVO_PIN 9

long duration;
int distance;

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  myServo.attach(SERVO_PIN);
  myServo.write(0);
}

void loop() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) {
    Serial.println("No Echo");
    myServo.write(0);
    delay(100);
    return;
  }

  distance = duration * 0.0343 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance <= 15) {

    myServo.write(90);
  }
  else {

    myServo.write(0);
  }

  delay(100);
}
