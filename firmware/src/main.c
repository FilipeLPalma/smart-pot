#include <stdio.h>
#include "sensor.h"
#include <windows.h>

int main (void) {

    while (1)
{
    float moisture = get_soil_moisture();
    
    SoilStatus moisture_label = check_soil_moisture(moisture);

    switch (moisture_label){

        case SOIL_DRY : printf("Soil is dry\n"); break;
        case SOIL_OK : printf("Soil is ok\n"); break;
        case SOIL_WET : printf("Soil is wet\n"); break;
        case SOIL_ERROR : printf("Soil is error\n"); break;
        default: printf("error in check soil return value\n"); break;

    }

    Sleep(2000);

    if (moisture_label == SOIL_DRY) {
        water_soil();
        printf("Watering soil...\n");
    }

}


    return 0;
}