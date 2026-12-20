//
// SonarSRF235
// Arduino Library for controlling SRF sonar sensors
//
// MIT License
// Copyright(c) 2026 Leo Colombaro
//

#include <Wire.h>
#include <SonarSRF235.h>

#define MAIN_235_ADDRESS (0xE0 >> 1)
SonarSRF235 MainSonar(MAIN_235_ADDRESS);

char unit = 'c'; // 'i' for inches, 'c' for centimeters, 'm' for micro-seconds

void setup()
{
  Serial.begin(9600);

  MainSonar.begin();
  isConnected("SRF235", MainSonar.readVersion());
}

void loop()
{
  distance("SRF235", MainSonar.readRange(unit));
  delay(100);
}

// Print out distance
void distance(String reference, int sensorReading)
{
  Serial.print("Distance from " + reference + ": ");
  Serial.print(sensorReading);
  Serial.println(unit);
}

// Check if sensor is connected
void isConnected(String reference, int sensorSoft)
{
  if (sensorSoft >= 0)
  {
    Serial.print("Sensor " + reference + " connected (");
    Serial.print(sensorSoft);
    Serial.println(")");
  }
  else
  {
    Serial.println("Sensor " + reference + " not detected...");
  }
}
