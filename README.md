# ESP32 Ultrasonic Distance Meter

## Project Overview

This project demonstrates how to measure distance using an HC-SR04 ultrasonic sensor and an ESP32 microcontroller.

The sensor sends ultrasonic waves and measures the time taken for the reflected waves to return. The ESP32 calculates the distance and displays the result on the Serial Monitor.

The project was designed and tested using the Wokwi simulator.

## Wokwi Simulation

[Open ESP32 Ultrasonic Distance Meter](https://wokwi.com/projects/483114546295376897)

## Components Used

- ESP32 DevKit C V4
- HC-SR04 Ultrasonic Sensor
- 1kΩ Resistor
- 2kΩ Resistor
- Jumper Wires
- Wokwi Simulator

## Circuit Connections

| HC-SR04 Pin | ESP32 Connection |
|---|---|
| VCC | 5V |
| GND | GND |
| TRIG | GPIO 2 |
| ECHO | GPIO 4 through voltage divider |

### Voltage Divider

The HC-SR04 ECHO pin can output 5V, while ESP32 GPIO pins are designed for 3.3V logic.

- 1kΩ resistor between ECHO and GPIO 4 junction.
- 2kΩ resistor between GPIO 4 junction and GND.

This helps protect the ESP32 input pin.

## Working Principle

1. ESP32 sends a 10-microsecond trigger pulse to the HC-SR04.
2. The sensor sends ultrasonic waves.
3. The waves reflect from an object and return to the sensor.
4. The ECHO pin remains HIGH for the round-trip travel time.
5. ESP32 measures this time using `pulseIn()`.
6. Distance is calculated using:

**Distance (cm) = Time (µs) × 0.0343 / 2**

The division by 2 is necessary because the ultrasonic wave travels to the object and then returns.

## Circuit Diagram

![ESP32 Ultrasonic Distance Meter Circuit](circucit%206.png)

## Simulation Result

![ESP32 Ultrasonic Distance Meter Simulation](simulation%206.png)

## Programming Concepts Used

- C/C++ Programming
- ESP32 GPIO Configuration
- Ultrasonic Sensor (HC-SR04)
- `pinMode()`
- `digitalWrite()`
- `pulseIn()`
- `delayMicroseconds()`
- `Serial.begin()`
- `Serial.print()` and `Serial.println()`
- `float` and `int` Variables
- `if/else` Conditions
- Distance Calculation
- Timeout Handling

## Learning Outcomes

Through this project, I learned:

- How ultrasonic distance measurement works.
- How to generate a trigger pulse.
- How to measure pulse duration using `pulseIn()`.
- How to calculate distance from sound travel time.
- How to handle invalid or missing echo readings.
- Why a voltage divider is required for ESP32 input protection.

## Project Files

- `sketch.ino` — Main Arduino code
- `diagram.json` — Wokwi circuit configuration
- `circucit 6.png` — Circuit diagram screenshot
- `simulation 6.png` — Simulation screenshot

## Author

Embedded Programming Project — ESP32 Series
