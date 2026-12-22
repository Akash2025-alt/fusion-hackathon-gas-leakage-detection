# Smart Gas Leakage Detection and Alert System

## Project Overview

The Smart Gas Leakage Detection and Alert System is an Arduino-based project developed for the FUSION Hackathon. It uses an MQ-2 gas sensor to detect gas concentration and a buzzer to alert users about different gas levels.

## Objectives
- Detect gas leakage using an MQ-2 sensor.
- Monitor gas concentration through Arduino.
- Identify SAFE, WARNING, and DANGER conditions.
- Provide audio alerts during warning and danger conditions.

## Components Required
- Arduino Uno
- MQ-2 Gas Sensor
- Buzzer
- Breadboard
- Jumper Wires

## Hardware Connections

| Component | Arduino Pin |
|---|---|
| MQ-2 Analog Output | A0 |
| Buzzer Positive | Digital Pin 8 |
| Buzzer Negative | GND |

## Working Principle

The MQ-2 sensor detects gas concentration and sends analog values to the Arduino Uno. Based on the readings, the Arduino classifies the gas level into three conditions.

### Gas Level Indications

| Gas Reading | Status | Buzzer |
|---|---|---|
| Below 300 | SAFE | OFF |
| 300–499 | WARNING | Intermittent sound |
| 500 and above | DANGER | Continuous sound |

*Note: These are initial programmed thresholds and should be calibrated for the sensor and testing environment.*

## Technologies Used
- C++ (Arduino Programming)
- Arduino IDE
- Internet of Things (IoT)

## Applications
- Home safety monitoring
- Kitchen gas leakage awareness
- Basic industrial gas monitoring demonstrations

## Future Enhancements
- LCD display for real-time gas readings.
- Mobile notification integration.
- Automatic gas supply shutoff using suitable safety hardware.
- Improved monitoring and alert system.

## Hackathon Details
**Event:** FUSION Hackathon  
**Project:** Smart Gas Leakage Detection and Alert System

---

Developed as a team project for the FUSION Hackathon.

## Project Demonstration

A demonstration video of our Smart Gas Leakage Detection and Alert System is available below.

[Watch Project Demonstration](hardware/WhatsApp%20Video%202026-12-22%20at%2010.50.05.mp4)
