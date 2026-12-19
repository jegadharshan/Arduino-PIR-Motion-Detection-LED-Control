# Arduino-PIR-Motion-Detection-LED-Control

Arduino PIR Motion Detection and LED Control System using a PIR motion sensor and LED. Demonstrates motion detection and digital output control using Arduino Uno.

## Project Description

This project demonstrates a simple motion detection system using a PIR (Passive Infrared) sensor connected to an Arduino Uno.

The PIR sensor detects movement by sensing changes in infrared radiation in its surroundings. When motion is detected, the sensor sends a HIGH signal to the Arduino.

The Arduino reads the sensor output and controls an LED accordingly. When motion is detected, the LED turns ON. When no motion is detected, the LED turns OFF.

The project uses `digitalRead()`, `digitalWrite()`, `if`, `else`, and `delay()` functions.

## Components Required

- Arduino Uno
- PIR Motion Sensor (HC-SR501)
- 1 LED
- 1 × 220Ω Resistor
- Breadboard
- Jumper Wires

## Pin Configuration

| **Component**  | **Arduino Pin** |
| -------------- | --------------- |
| PIR Sensor OUT | D4              |
| LED            | D8              |
| PIR Sensor VCC | 5V              |
| PIR Sensor GND | GND             |

## Working Principle

**Motion Detection:**

- The PIR sensor is connected to digital pin 4.
- The Arduino reads the sensor output using `digitalRead()`.
- When movement is detected, the PIR sensor sends a HIGH signal.
- When no movement is detected, the sensor sends a LOW signal.

**LED Control:**

**When Motion Is Detected:**

- The PIR sensor output becomes HIGH.
- The `if` condition becomes true.
- The LED connected to pin 8 turns ON using `digitalWrite(LED, HIGH)`.

**When No Motion Is Detected:**

- The PIR sensor output becomes LOW.
- The `else` condition executes.
- The LED turns OFF using `digitalWrite(LED, LOW)`.

The process repeats continuously to detect movement and control the LED.

## Arduino Code

```cpp
#define PIR 4
#define LED 8

void setup() {
  pinMode(PIR, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  int pir = digitalRead(PIR);

  if (pir == HIGH) {
    digitalWrite(LED, HIGH);
  }
  else {
    digitalWrite(LED, LOW);
  }

  delay(1000);
}
```

## Output

The LED responds to the PIR sensor based on motion detection.

| **PIR Sensor Condition** | **Sensor Output** | **LED Status** |
| ------------------------ | ----------------- | -------------- |
| Motion Detected          | HIGH              | ON             |
| No Motion Detected       | LOW               | OFF            |

*The PIR sensor may require some initial calibration time after powering on. Actual detection depends on the sensor's sensitivity and environment.*

## Timing

- Sensor Reading Interval: 1000 milliseconds (1 second).
- LED Response: Based on the PIR sensor output.
- Arduino continuously checks for motion.

## Learning Outcomes

- Understanding PIR motion sensor interfacing.
- Learning how PIR sensors detect human movement.
- Learning how to read digital signals using `digitalRead()`.
- Understanding LED interfacing with Arduino.
- Learning digital output control using `digitalWrite()`.
- Understanding conditional statements (`if` and `else`).
