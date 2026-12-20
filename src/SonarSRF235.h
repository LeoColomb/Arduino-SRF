//
// SonarSRF
// Arduino Library for controlling SRF sonar sensors
//
// MIT License
// Copyright(c) 2026 Leo Colombaro
//

#ifndef SONARSRF235_H
#define SONARSRF235_H

#include "SonarSRF.h"

class SonarSRF235 : public SonarSRF
{
public:
    explicit SonarSRF235(int address, int gainRegister = 0, int rangeLocation = 0)
        : SonarSRF(address, gainRegister, rangeLocation) {};
    void waitForCompletion(void);
};

#endif // SONARSRF235_H
