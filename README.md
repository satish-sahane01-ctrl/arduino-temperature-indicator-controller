# Arduino Temperature Indicator & Controller

\<p align="center">
&#x20; \<b>Arduino-Based Temperature Monitoring and Automatic Heater Control System\</b>
\</p>

\<p align="center">   \<img src="Circuit%20Diagram.jpeg" alt="Temperature Controller Circuit Diagram" width="700"> \</p>

\<p align="center">   \<img src="[https://img.shields.io/badge/Platform-Arduino-blue](https://img.shields.io/badge/Platform-Arduino-blue)">   \<img src="[https://img.shields.io/badge/Language-Embedded%20C%2FC%2B%2B-orange](https://img.shields.io/badge/Language-Embedded%20C%2FC%2B%2B-orange)">   \<img src="[https://img.shields.io/badge/Sensor-DS18B20-green](https://img.shields.io/badge/Sensor-DS18B20-green)">   \<img src="[https://img.shields.io/badge/Display-16x2%20I2C%20LCD-purple](https://img.shields.io/badge/Display-16x2%20I2C%20LCD-purple)">   \<img src="[https://img.shields.io/badge/Control-Automatic%20Relay-red](https://img.shields.io/badge/Control-Automatic%20Relay-red)"> \</p>

## 📌 Project Overview

The Arduino Temperature Indicator & Controller is an embedded system project designed to monitor temperature and automatically control an immersion heater.

The system uses a DS18B20 waterproof digital temperature sensor to measure temperature. An Arduino microcontroller processes the sensor readings and displays the measured temperature and heater status on a 16×2 I2C LCD.

A relay module is used to control the heater according to the programmed temperature threshold.

The heater turns OFF when the measured temperature reaches 41°C.

This project demonstrates the practical implementation of sensor interfacing, embedded programming, LCD interfacing, relay control, and automation.

## ✨ Features

- Real-time temperature monitoring
- DS18B20 digital temperature sensor interfacing
- 16×2 I2C LCD temperature display
- Automatic heater control using a relay
- 41°C temperature cutoff
- Heater status indication on LCD
- Sensor error detection
- Arduino-based embedded control system

## 🛠️ Hardware Components

| Component                             | Purpose                                             |
| ------------------------------------- | --------------------------------------------------- |
| Arduino Uno / Nano                    | Main controller                                     |
| DS18B20 Waterproof Temperature Sensor | Temperature measurement                             |
| 16×2 I2C LCD                          | Temperature and status display                      |
| 5V Relay Module                       | Heater switching                                    |
| 10kΩ Potentiometer                    | LCD contrast adjustment, if required by the display |
| 9V DC Adapter                         | Arduino power supply                                |
| Immersion Heater                      | Heating element                                     |
| Connecting Wires                      | Circuit connections                                 |

## 🔌 Circuit Diagram

The circuit diagram illustrates the connections between the Arduino, DS18B20 sensor, LCD display, relay module, and immersion heater.



## 📍 Pin Connections

| Component    | Arduino Pin |
| ------------ | ----------- |
| DS18B20 DATA | D2          |
| Relay IN     | D8          |
| I2C LCD SDA  | A4          |
| I2C LCD SCL  | A5          |
| DS18B20 VCC  | 5V          |
| DS18B20 GND  | GND         |
| Relay VCC    | 5V          |
| Relay GND    | GND         |
| LCD VCC      | 5V          |
| LCD GND      | GND         |

**Note:** A 4.7kΩ pull-up resistor is typically used between the DS18B20 DATA line and 5V. Verify the actual module connections before powering the circuit.

## ⚙️ Working Principle

1. The DS18B20 sensor continuously measures the temperature.
2. The sensor sends digital temperature data to the Arduino.
3. The Arduino reads and processes the measured temperature.
4. The temperature is displayed on the I2C LCD.
5. The heater remains ON while the temperature is below 41°C.
6. When the temperature reaches or exceeds 41°C, the relay switches OFF the heater.
7. The LCD displays the current temperature and heater status.
8. If a sensor error is detected, the programmed logic switches the heater OFF.

## 🖥️ LCD Display

### Normal Operation

```text
Temp: 36.6°C
HEATER: ON
```

### Temperature Limit Reached

```text
Temp: 41.0°C
HEATER: OFF
```

## 💻 Software Requirements

- Arduino IDE
- Arduino Uno or Nano board support
- OneWire Library
- DallasTemperature Library
- LiquidCrystal_I2C Library

## 📂 Project Structure

```text
arduino-temperature-indicator-controller/
│
├── README.md
├── components.md
├── Circuit Diagram.jpeg
│
├── src/
│   └── arduino_nano_temperature_controller.ino
│
└── docs/
    └── Project demo Video.mp4
```

## 🚀 Installation and Setup

1. Install the Arduino IDE.
2. Install the required OneWire and DallasTemperature libraries.
3. Install the LiquidCrystal_I2C library.
4. Clone or download this repository.
5. Open the Arduino sketch from the `src` directory.
6. Select the correct Arduino board and COM port.
7. Verify the program and upload it to the microcontroller.
8. Check the LCD temperature reading and relay operation.

## 🎥 Project Demonstration

[▶ Watch Project Demonstration Video](docs/Project%20demo%20Video.mp4)

The demonstration video shows the project setup and working operation.

## 📚 Applications

- Temperature monitoring systems
- Heater automation
- Embedded control systems
- Sensor-based automation
- Educational electronics projects

## 🔮 Future Improvements

- Temperature hysteresis for stable relay switching
- Adjustable temperature setpoint
- Over-temperature protection
- Improved sensor fault handling
- Temperature data logging
- IoT-based remote monitoring
- Multiple sensor support

## 🎓 Learning Outcomes

- Arduino programming using Embedded C/C++
- Digital temperature sensor interfacing
- I2C communication
- LCD interfacing
- Relay module control
- Embedded control logic
- Hardware and software integration
- Basic automation system design

## ⚠️ Safety Notice

This project involves controlling a 220V AC immersion heater through a relay module.

Mains voltage can cause electric shock, fire, or serious injury.

Use proper electrical isolation, insulation, enclosure, fuse, and protective measures. Mains wiring and testing must be performed by a qualified person under appropriate supervision.

Never connect mains voltage directly to Arduino or low-voltage electronics.

## 👨‍💻 Author

Electronics & Telecommunication Engineering Student

## 📄 License

This project is intended for educational and learning purposes.

