#ifndef LCD_H
#define LCD_H

#include "Arduino.h"
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "string.h"
#include "UltraSonicSensors.h"

extern LiquidCrystal_I2C lcd; 

void initLCDDisplay();

void DisplayDistanceOnToLCDScreen(float distance[], float duration[]);


#endif