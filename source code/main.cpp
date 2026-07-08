#include "pressure.h"
#include "gas.h"
#include "imu.h"
#include "sdcard.h"
#include "telemetry.h"
#include "logger.h"

void setup()
{
    Serial.begin(115200);

    initPressure();
    initGas();
    initIMU();
    initSD();
}

void loop()
{
    sendTelemetry();

    logMission();

    delay(1000);
}