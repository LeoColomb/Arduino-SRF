//
// SonarSRF
// Arduino Library for controlling SRF sonar sensors
//
// MIT License
// Copyright(c) 2026 Leo Colombaro
//

#include "SonarSRF235.h"

/// <summary>
/// Wait for completion
/// </summary>
/// <remarks>
/// Completion wait on SRF235 takes 10ms.
/// </remarks>
void SonarSRF235::waitForCompletion(void)
{
    delay(10);
}
