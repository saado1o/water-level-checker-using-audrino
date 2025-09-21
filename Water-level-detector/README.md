# Water Level Sensor with Arduino Uno

A simple yet effective water level monitoring system that measures water level in a container and displays it as a percentage on the Serial Monitor.

![Arduino Water Level Sensor](https://img.shields.io/badge/Project-Water%20Level%20Sensor-blue.svg) ![Arduino](https://img.shields.io/badge/Platform-Arduino%20Uno-green.svg) ![License](https://img.shields.io/badge/License-MIT-yellow.svg)

## 📋 Project Overview

This project uses an Arduino Uno to measure water levels using a simple conductivity-based sensor. The system calculates the water level as a percentage and displays it in the Serial Monitor with a visual progress bar and status indicators.

## 🛠️ Components Required

- Arduino Uno
- Water level sensor (commercial or DIY with aluminum foil)
- Breadboard
- Jumper wires
- 10kΩ resistor (if making DIY sensor)
- Glass/container for water

## 🔌 Circuit Diagram

### For Commercial Water Level Sensor:
```
Water Sensor → Arduino
VCC         → 5V
GND         → GND
SIG         → A0
```

### For DIY Sensor (Aluminum Foil):
```
Electrode 1 → 5V
Electrode 2 → A0 with 10kΩ resistor to GND
```

## 📁 Code Files

- `water_level_sensor.ino` - Main Arduino sketch with smoothing and visual display
- `water_level_simple.ino` - Simplified version for basic functionality
- `i2c_scanner.ino` - Utility to scan I2C devices (for troubleshooting displays)

## 🚀 Installation & Setup

1. **Connect the circuit** as shown in the diagram above
2. **Upload the code** to your Arduino Uno:
   - Open Arduino IDE
   - Select `Tools → Board → Arduino Uno`