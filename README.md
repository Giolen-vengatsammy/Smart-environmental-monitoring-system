# Smart Environmental Monitoring System


## Project Overview

The Smart Environmental Monitoring System is an
Arduino-based embedded systems project designed to
monitor temperature and light intensity in real time.

The system uses analogue sensors to collect
environmental data, processes the readings using
an Arduino Uno, and automatically classifies
environmental conditions into normal, warning
and critical states.

A graphical dashboard developed in Processing
provides real-time sensor readings, historical
graphs, visual status indicators and alarm
notifications.

## Project Demonstration

Watch the complete project demonstration:

[Watch on YouTube](https://youtu.be/ajfLB5iviT0) 

## Project Images

### Hardware Setup and Normal Environmental Condition

![Hardware Setup](IMG_5402.JPG)


### Warning Environmental Condition

![Warning Condition](IMG_5404.JPG)

## Project Objectives

- Monitor environmental temperature in real time.
- Measure relative light intensity.
- Implement automated sensor-based decision-making.
- Provide visual and audible alerts.
- Establish serial communication between Arduino
  and Processing.
- Develop a graphical human-machine interface (HMI).
- Demonstrate embedded systems integration.

## Key Features

- Real-time temperature monitoring.
- Relative light intensity monitoring.
- Automated environmental status classification.
- Three LED status indicators.
- Audible critical-condition alerts.
- Real-time graphical dashboard.
- Live temperature and light intensity graphs.
- Serial connection monitoring.
- Automatic sensor data updates.

## Hardware Components

| Component | Quantity |
|---|---:|
| Arduino Uno R3 | 1 |
| LDR (Light Dependent Resistor) | 1 |
| NTC Thermistor | 1 |
| Green LED | 1 |
| Yellow LED | 1 |
| Red LED | 1 |
| Buzzer | 1 |
| 10k Ohm Resistors | 2 |
| LED Current-Limiting Resistors | 3 |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## Software and Technologies

- Arduino IDE
- Arduino C/C++
- Processing (Java)
- Serial communication
- Analogue-to-digital conversion (ADC)
- Voltage divider circuits
- Real-time data visualisation

## System Architecture

The system consists of four main layers:

1. Sensing Layer:
   LDR and NTC thermistor collect environmental data.

2. Processing Layer:
   Arduino Uno processes sensor readings and
   determines the environmental status.

3. Output Layer:
   LEDs and a buzzer provide visual and audible alerts.

4. Visualisation Layer:
   Processing displays live sensor data, graphs
   and environmental status information.

## Arduino Pin Configuration

| Component | Arduino Pin |
|---|---|
| LDR | A0 |
| NTC Thermistor | A1 |
| Green LED | D4 |
| Yellow LED | D5 |
| Red LED | D6 |
| Buzzer | D8 |

## System Operation

The Arduino continuously reads analogue values
from the LDR and NTC thermistor.

The LDR reading is converted into a relative
light-level percentage, while the thermistor
reading is converted into an estimated
temperature using a resistance-based calculation.

The sensor readings are evaluated against
predefined thresholds to determine the
environmental status.

| Status | LED | Buzzer |
|---|---|---|
| NORMAL | Green | OFF |
| WARNING | Yellow | OFF |
| CRITICAL | Red | ON |

The Arduino transmits sensor readings and system
status to Processing using serial communication
at 9600 baud.

## Serial Communication

The Arduino sends data in a comma-separated
format:

Temperature, Light Raw, Light Percentage, Status

Example:

31.94,780,76.25,NORMAL

Processing receives and interprets the data
to update the graphical dashboard.

## Processing Dashboard

The dashboard includes:

- Live temperature readings.
- Live relative light-level readings.
- Raw ADC values.
- Temperature and light gauges.
- Environmental status indicators.
- Alarm status notifications.
- Historical sensor graphs.
- Serial connection status.


## Sensor Testing and Results

The LDR was independently tested under three
different lighting conditions.

| Lighting Condition | Raw ADC Reading | Relative Light Level |
|---|---:|---:|
| Covered LDR | 572 | 55.9% |
| Normal Room Lighting | 750-822 | 73.3-80.4% |
| Phone Flashlight | 966 | 94.4% |

The thermistor was tested independently to
evaluate its response to temperature changes.

The LEDs and buzzer were also tested individually
before integration into the complete system.

## Development Process

The project was developed using a modular
approach:

1. Arduino and breadboard setup.
2. Initial sensor interfacing.
3. Independent LDR testing.
4. Thermistor integration and testing.
5. Buzzer integration.
6. LED status indicator integration.
7. Complete hardware and software integration.
8. Processing dashboard development.

During development, a DHT11 communication issue
was encountered. An NTC thermistor was subsequently
used as an alternative temperature sensor.

This demonstrated hardware troubleshooting,
component substitution and iterative development.

## Installation and Usage

### Arduino Setup

1. Download or clone this repository.
2. Open the Arduino sketch in Arduino IDE.
3. Connect the hardware according to the pin
   configuration.
4. Connect the Arduino Uno via USB.
5. Select the correct board and serial port.
6. Upload the Arduino sketch.
7. Verify the sensor readings in Serial Monitor.
8. Close Serial Monitor before running Processing.

### Processing Setup

1. Install Processing.
2. Open the Processing dashboard sketch.
3. Ensure the Serial library is available.
4. Update the COM port in the Processing code
   to match the connected Arduino.
5. Ensure the baud rate is set to 9600.
6. Run the Processing sketch.
7. Observe the live environmental data.


## Technical Skills Demonstrated

- Embedded systems programming
- Arduino development
- Sensor interfacing
- Analogue-to-digital conversion
- Hardware and software integration
- Serial communication
- Java-based graphical interface development
- Real-time data visualisation
- Automated decision-making
- Hardware troubleshooting
- System testing and validation

## Limitations

- Light-level percentages represent relative ADC
  readings rather than calibrated lux measurements.
- Temperature accuracy depends on thermistor
  specifications and calibration.
- The system requires a USB-connected computer
  to display the Processing dashboard.
- Humidity monitoring is not included in the
  final implementation.
- The project is an educational prototype and
  is not a certified environmental safety system.

## Future Improvements

- Wireless monitoring using Wi-Fi or Bluetooth.
- Environmental data logging.
- Cloud-based dashboard integration.
- Configurable environmental thresholds.
- Additional environmental sensors.
- Improved sensor calibration.
- Standalone enclosure design.

## Acknowledgements
This project was completed as part of my personal Arduino and robotics learning activities.

Robotics and Information Technology Portfolio

Developed as a personal project to demonstrate
practical skills in robotics, embedded systems,
automation and software development.
