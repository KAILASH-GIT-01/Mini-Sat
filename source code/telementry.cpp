#include "telemetry.h"

#include "pressure.h"
#include "gas.h"
#include "imu.h"

void sendTelemetry()
{
    Serial.print(getPressure());
    Serial.print(",");

    Serial.print(getAltitude());
    Serial.print(",");

    Serial.print(getGasValue());
    Serial.print(",");

    Serial.print(getAccelX());
    Serial.print(",");

    Serial.print(getAccelY());
    Serial.print(",");

    Serial.println(getAccelZ());
}