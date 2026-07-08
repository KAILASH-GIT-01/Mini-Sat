#include "sdcard.h"
#include "config.h"

#include <SPI.h>
#include <SD.h>

File file;

void initSD()
{
    SD.begin(SD_CS_PIN);
}

void saveData(String data)
{
    file = SD.open("mission.csv", FILE_WRITE);

    if(file)
    {
        file.println(data);
        file.close();
    }
}