#include "logger.h"

#include "pressure.h"
#include "gas.h"
#include "imu.h"
#include "sdcard.h"

void logMission()
{
    String data =
    String(getPressure()) + "," +
    String(getAltitude()) + "," +
    String(getGasValue()) + "," +
    String(getAccelX()) + "," +
    String(getAccelY()) + "," +
    String(getAccelZ());

    saveData(data);
}