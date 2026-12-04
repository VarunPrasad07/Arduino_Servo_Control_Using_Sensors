#include <Servo.h>
#include <DHT.h>

#define DHT_PIN 2
#define DHT_TYPE DHT11
#define SERVO_PIN 9

DHT dht(DHT_PIN, DHT_TYPE);

Servo myServo;

float temperature;

void setup() {

  Serial.begin(9600);

  dht.begin();

  myServo.attach(SERVO_PIN);
  myServo.write(0);
}

void loop() {

  temperature = dht.readTemperature();

  if (isnan(temperature)) {

    Serial.println("DHT11 Sensor Error");

    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  if (temperature >= 30) {

    myServo.write(90);

    Serial.println("Vent Open");
  }
  else {

    myServo.write(0);

    Serial.println("Vent Closed");
  }

  delay(2000);
}
