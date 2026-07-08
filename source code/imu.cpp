#include "imu.h"

#include <Wire.h>
#include <MPU6050.h>

MPU6050 mpu;

void initIMU()
{
    Wire.begin();
    mpu.initialize();
}

float getAccelX()
{
    return mpu.getAccelerationX() / 16384.0;
}

float getAccelY()
{
    return mpu.getAccelerationY() / 16384.0;
}

float getAccelZ()
{
    return mpu.getAccelerationZ() / 16384.0;
}