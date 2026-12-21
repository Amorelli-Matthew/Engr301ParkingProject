# Engr301ParkingProject

### Description

A prototype smart-parking system designed for an **ENGR 301** communications course to address campus parking congestion in a popular garage. Ultrasonic sensors detect whether a parking space is occupied, updating campus LED indicators and an LCD screen with the number of taken spots. This prototype uses standard Arduino functions; the planned production design scales to an STM32 Nucleo microcontroller, industrial-grade weather-resistant ultrasonic sensors, LEDs, an LCD display, recyclable enclosures, and an MQTT server to aggregate status across all parking spaces.

### Prerequisites

* [Download and install Arduino IDE](https://www.arduino.cc/en/software) (or [Arduino CLI](https://arduino.github.io/arduino-cli/) for command-line compilation)
* Install required Arduino libraries via Library Manager (such as your LCD display library, if applicable)
* Connect the Arduino board, ultrasonic sensor, LEDs, and LCD module per the wiring layout below

### Wiring Layout

| Component | Pin / Signal | Arduino Pin |
| :--- | :--- | :--- |
| Ultrasonic Sensor #1 | Trig / Echo | Digital 10, Digital 13 |
| Ultrasonic Sensor #2 | Trig / Echo | Digital 11, Digital 12 |
| I2C LCD Display | SDA / SCL | A4 / A5 |
| LEDs (1–4) | LED 1–4 | Digital 6, 7, 8, 9 |

### To Compile

Open the project sketch (`.ino`) in **Arduino IDE** and click **Verify** (or run `arduino-cli compile --fqbn <your-board-fqbn> .` in the project directory).

### To Run

Connect the board via USB and click **Upload** in **Arduino IDE** (or run `arduino-cli upload -p <port> --fqbn <your-board-fqbn> .`).

### To Clean Build Files

Close the Serial Monitor, remove any local `build/` or exported binary folders in the project directory, or clear the Arduino IDE/CLI temporary cache if needed.

## License Notice

* This Project is licensed as GPLv3. See `LICENSE` for details.

* [LiquidCrystal_I2C (markub3327 fork)](https://github.com/markub3327/LiquidCrystal_I2C), install via Arduino IDE Library Manager or ZIP import (MIT License)