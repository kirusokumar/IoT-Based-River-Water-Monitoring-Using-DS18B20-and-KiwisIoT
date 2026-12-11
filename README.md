# IoT-Based River Water Monitoring Using DS18B20 and KiwisIoT

## About the Project

The **IoT-Based River Water Monitoring System** is designed to monitor river water temperature remotely using an ESP8266 NodeMCU, a waterproof DS18B20 temperature sensor, and the KiwisIoT platform.

The DS18B20 sensor measures the water temperature and sends the readings to the ESP8266. The ESP8266 processes the temperature data and transmits it to the KiwisIoT cloud platform through Wi-Fi.

Users can access the KiwisIoT dashboard to monitor river water temperature remotely.

This project demonstrates how IoT technology can support basic environmental monitoring and water temperature observation.

## Features

- Real-time river water temperature monitoring.
- Waterproof DS18B20 temperature sensor.
- Wireless data transmission using ESP8266.
- Remote monitoring through the KiwisIoT dashboard.
- Temperature readings displayed in degrees Celsius.
- Simple and expandable IoT monitoring architecture.

## Hardware Components

| Component | Purpose |
|---|---|
| ESP8266 NodeMCU | Main microcontroller and Wi-Fi communication |
| DS18B20 Waterproof Temperature Sensor | Measures river water temperature |
| 4.7kΩ Resistor | Pull-up resistor for the DS18B20 data line |
| Connecting Wires | Circuit connections |
| USB Power Supply | Powers the NodeMCU |

## Software and Libraries

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Arduino Library
- OneWire Library
- DallasTemperature Library

## Circuit Connections

### DS18B20 Waterproof Temperature Sensor

| DS18B20 Pin | ESP8266 NodeMCU |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D2 |

**Important:** Connect a 4.7kΩ pull-up resistor between the DS18B20 DATA pin and 3.3V.

Check the sensor datasheet and wire identification before making connections because cable colours may vary between manufacturers.

## KiwisIoT Dashboard Setup

1. Visit the [KiwisIoT platform](https://kiwisiot.in/login).
2. Sign in to your account.
3. Create a new IoT project or device.
4. Configure a monitoring channel for river water temperature.
5. Copy the device Topic ID.
6. Add the Topic ID and Wi-Fi credentials to the Arduino program.
7. Upload the code to the ESP8266 NodeMCU.
8. Open the dashboard to monitor the incoming temperature readings.

### Dashboard Channel Configuration

| Channel | Parameter | Unit |
|---|---|---|
| 0 | River Water Temperature | °C |

## How It Works

The DS18B20 waterproof temperature sensor is placed in the water to measure its temperature.

The sensor communicates with the ESP8266 NodeMCU through the OneWire protocol. The OneWire and DallasTemperature libraries are used to retrieve the temperature readings.

The ESP8266 sends the temperature data to the KiwisIoT platform through Wi-Fi.

The dashboard displays the received temperature values, allowing users to monitor river water temperature remotely.

## Applications

- River water temperature observation.
- Environmental monitoring projects.
- Educational IoT experiments.
- Smart water monitoring demonstrations.
- Water temperature monitoring in research applications.

## Project Tutorial

Read the complete project tutorial on Hackster.io:

[IoT-Based River Water Monitoring Using DS18B20 and KiwisIoT](https://www.hackster.io/kirusokumar/iot-based-river-water-monitoring-using-ds18b20-and-kiwisiot-8404b1)

## Useful Links

- **KiwisIoT Website:** https://kiwisiot.in/
- **KiwisIoT Login:** https://kiwisiot.in/login
- **ESP8266 Code Upload Guide:** https://kiwisiot.in/blog/how-to-upload-code-in-esp8266-2
- **KiwisIoT Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

---

**Developed using ESP8266 NodeMCU, DS18B20 Waterproof Temperature Sensor, and KiwisIoT.**

Explore more IoT projects and build your own connected monitoring applications with KiwisIoT!