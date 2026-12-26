# arduino-temperature-indicator-controller
Arduino-based temperature monitoring and automatic immersion heater control using DS18B20 sensor, LCD display, and relay module.
# Arduino Temperature Indicator & Controller

An Arduino-based embedded system for monitoring temperature and controlling an immersion heater using a DS18B20 waterproof temperature sensor, 16×2 LCD display, and relay module.

## Project Overview

This project demonstrates temperature monitoring and automatic heater control using an Arduino Uno.

The DS18B20 temperature sensor measures the temperature of the system. The Arduino reads the sensor data and displays the temperature on a 16×2 LCD.

Based on the programmed temperature-control logic, the Arduino operates a 5V relay module to switch the immersion heater ON or OFF.

The project demonstrates the practical application of embedded systems, sensor interfacing, digital output control, and hardware-software integration.

## Features

- Real-time temperature monitoring
- Waterproof DS18B20 temperature sensor interfacing
- Temperature display using a 16×2 LCD
- Relay-based heater switching
- Arduino-based control logic
- External power input for Arduino
- Embedded hardware and software integration

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Main controller |
| DS18B20 Waterproof Sensor | Temperature measurement |
| 16×2 LCD | Temperature and status display |
| 5V Relay Module | Heater switching |
| 10kΩ Potentiometer | LCD contrast adjustment |
| 9V DC Adapter | Arduino power supply |
| Immersion Heater | Heating element |
| Connecting Wires | Circuit connections |

## Working Principle

1. The DS18B20 temperature sensor measures the temperature.
2. The sensor sends temperature data to the Arduino Uno.
3. The Arduino processes the temperature reading.
4. The temperature and heater status are displayed on the LCD.
5. The relay module switches the heater according to the programmed control logic.
6. The system continuously monitors temperature and updates the display and heater state.

## Hardware Architecture

Temperature Sensor → Arduino Uno → LCD Display

Arduino Uno → Relay Module → Immersion Heater

## Circuit Diagram

The circuit diagram is available in the `hardware/` directory.

![Arduino Temperature Indicator and Controller Circuit](hardware/circuit_diagram.webp)

## Pin Connections

The following connections are identified from the circuit diagram.

| Module | Arduino Connection |
|---|---|
| DS18B20 VCC | 5V |
| DS18B20 GND | GND |
| DS18B20 DATA | D2 |
| Relay Signal | D8 |
| LCD RS | D12 |
| LCD Enable | D11 |
| LCD Data D4 | D7 |
| LCD Data D5 | D6 |
| LCD Data D6 | D5 |
| LCD Data D7 | D4 |
| LCD VSS | GND |
| LCD VDD | 5V |
| LCD VO | Potentiometer output |

Refer to the circuit diagram for the remaining LCD and power connections.

## Software Requirements

- Arduino IDE
- Arduino Uno board support
- OneWire library
- DallasTemperature library
- LiquidCrystal library (Arduino standard library)

## Installation and Setup

1. Install the Arduino IDE.
2. Install the OneWire and DallasTemperature libraries.
3. Download or clone this repository.
4. Open `src/temperature_controller.ino` in Arduino IDE.
5. Connect the Arduino Uno to your computer.
6. Select Arduino Uno as the board.
7. Select the correct COM port.
8. Compile and upload the program.
9. Verify the sensor readings and LCD operation.

## Project Demonstration

The demonstration video is available in:

## Project Demonstration

[▶ Watch Project Demo](Project%20demo Video.mp4)

## Applications

- Temperature monitoring systems
- Embedded temperature control applications
- Heater automation
- Sensor-based control systems
- Arduino-based automation projects

## Learning Outcomes

- Arduino programming
- Digital sensor interfacing
- Temperature measurement
- LCD interfacing
- Relay module interfacing
- Embedded control logic
- Hardware and software integration
- Basic automation system design

## Safety Notice

This project diagram includes a 220V AC immersion heater controlled using a relay module.

Mains voltage can cause electric shock, fire, or serious injury.

The AC circuit must use appropriate electrical isolation, insulation, enclosure, fuse and protective measures. Mains wiring and testing must be performed by a qualified person under proper supervision.

Do not connect mains voltage directly to Arduino or low-voltage circuitry.

## Future Improvements

- Adjustable temperature setpoint
- Temperature hysteresis for stable heater switching
- Over-temperature protection
- Sensor fault detection
- Improved LCD status and error messages
- Data logging
- IoT-based remote temperature monitoring

## Author

Electronics & Telecommunication Engineering Student

## License

This project is licensed under the MIT License.
