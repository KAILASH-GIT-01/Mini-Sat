#include "pressure.h"
#include "config.h"

#include <Wire.h>
#include <Adafruit_BMP280.h>

Adafruit_BMP280 bmp;

void initPressure()
{
    bmp.begin(0x76);
}

float getPressure()
{
    return bmp.readPressure() / 100.0;
}

float getAltitude()
{
    return bmp.readAltitude(SEA_LEVEL_PRESSURE);
}