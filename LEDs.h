#ifndef LEDS_H
#define LEDS_H

#include "Arduino.h"

/*
Inits 4 LEDs for 2 diffrent parking spots
and also switches a parking spot from open to occupied and vice versa
via the two functions below
*/

#define LED_OCUPIED_ONE 7 
#define LED_OPEN_ONE 6
#define LED_OCUPIED_TWO 9
#define LED_OPEN_TWO 8

void initLeds();

void SwitchToOccupied(int open, int occupuied);

void SwitchToOpen(int open, int occupied);



#endif