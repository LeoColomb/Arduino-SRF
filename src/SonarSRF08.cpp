//
// SonarSRF
// Arduino Library for controlling SRF sonar sensors
// https://www.arduino.cc/playground/Main/SonarSrf08
//
// MIT License
// Copyright(c) 2009 Zach Foresta
// Copyright(c) 2012 Philipp A. Mohrenweiser
// Copyright(c) 2012-2016 Leo Colombaro
//

#include "SonarSRF08.h"

/// <summary>
/// Get luminosity captured by SRF08 sensor
/// </summary>
/// <returns>The luminosity (one byte)</returns>
uint8_t SonarSRF08::readLuminosity(void)
{
    writeUnit('i');
    delay(70);

    return (uint8_t)(read(LIGHT_SENSOR, 1));
}

bool SonarSRF08::readANN(uint8_t *bins, size_t length, char unit)
{
    if (!bins || length < 32)
    {
        return false;
    }

    uint8_t command;
    switch (unit)
    {
    case 'i':
        command = INCHES_ANN;
        break;
    case 'c':
        command = CENTIMETERS_ANN;
        break;
    case 'm':
        command = MICROSECONDS_ANN;
        break;
    default:
        return false;
    }

    if (write(command) != 0)
    {
        return false;
    }

    delay(70);
    uint8_t result[32];
    for (uint8_t i = 0; i < 32; ++i)
    {
        int value = read(4 + i, 1);
        if (value < 0)
        {
            return false;
        }
        result[i] = (uint8_t)value;
    }

    for (uint8_t i = 0; i < 32; ++i)
    {
        bins[i] = result[i];
    }
    return true;
}
