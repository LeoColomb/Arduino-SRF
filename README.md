# Arduino library for SRF

[![Latest Release](https://img.shields.io/github/release/LeoColomb/Arduino-SRF.svg?style=flat)](https://github.com/LeoColomb/Arduino-SRF/releases)
[![Build for Arduino](https://img.shields.io/badge/build%20for-arduino-00979c.svg?style=flat)](https://arduino.cc/)

This lib wants to give a quick shot on differences for usage of SRF02, SRF08, SRF10, and SRF235.
You can easily use it like in the example

Get more information at [Arduino site](https://arduino.cc/playground/Main/SonarSrf08)

## Requirements

* An [Arduino board](https://arduino.cc/)
* An SRF sensor
* Wire library (include in the Arduino Software)

## Assemblage

![schema](schema.png)

Board | I2C / TWI pins
:-----|:------
Uno, Ethernet | A4 (SDA), A5 (SCL)
Mega2560 | 20 (SDA), 21 (SCL)
Leonardo | 2 (SDA), 3 (SCL)
Due | 20 (SDA), 21 (SCL), SDA1, SCL1

## License

Project licensed under the [MIT License](LICENSE).
