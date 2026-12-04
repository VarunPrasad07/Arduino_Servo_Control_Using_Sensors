# Arduino_Servo_Control_Using_Sensors

Arduino-based servo motor control using various sensors.

## Projects

| Folder | Sensor | Description |
|--------|--------|-------------|
| `Servo_DHT11` | DHT11 | Controls a servo based on temperature (opens vent at ≥30°C) |
| `Servo_HCSR04` | HC-SR04 (Ultrasonic) | Controls a servo based on distance (moves when object ≤15 cm) |
| `Servo_IR` | IR Sensor | Controls a servo based on object detection |
| `Servo_LDR` | LDR | Controls servo angle based on light intensity |

## How to Use

1. Install the Arduino IDE.
2. Install required libraries (e.g., `DHT sensor library` for the DHT11 sketch).
3. Open the desired `.ino` sketch from its folder.
4. Connect your Arduino and servo as per the pin definitions in the sketch.
5. Upload the code to your board.

## License

MIT
