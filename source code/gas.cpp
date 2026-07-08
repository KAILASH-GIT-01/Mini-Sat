#include "gas.h"
#include "config.h"

void initGas()
{
    pinMode(MQ2_PIN, INPUT);
}

int getGasValue()
{
    return analogRead(MQ2_PIN);
}