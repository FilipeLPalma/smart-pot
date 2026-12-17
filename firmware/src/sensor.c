#include "sensor.h"

static float moisture = 50.0f;

float get_soil_moisture(void) {
    

    moisture -= 5.0f;
    if (moisture < 0)
        moisture = 0;
    return moisture;
}

void water_soil(void){
    moisture = 90.0f;
}


SoilStatus check_soil_moisture(float moisture){

    if (moisture < 0 || moisture > 100){ return SOIL_ERROR;}
    if (moisture <= 30) {return SOIL_DRY;}
    if (moisture >= 80) {return SOIL_WET;}
    return SOIL_OK;
    
}