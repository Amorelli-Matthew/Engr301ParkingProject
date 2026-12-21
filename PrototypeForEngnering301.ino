
#include "UltraSonicSensors.h"
#include "Lcd.h"
#include "LEDs.h"

/*
Main file for all of the Parking sensor logic
*/


void setup() {

  //init the serial display
   Serial.begin(9600);

  //init lcd display, leds and ultrasonic sensors
  initLCDDisplay();
 initLeds();
 initUltraSonicSensors();

}


void loop() {          
  

 //Read utrasonic sensors and then display whether or not a parking spot is occupied or open 
ReadUltraSonicSensor(echoPinOne, trigPinOne, &distance[0], &duration[0]);

ReadUltraSonicSensor(echoPinTwo, trigPinTwo, &distance[1], &duration[1]);

//Display the status of parking spots and update any led status as well
DisplayDistanceOnToLCDScreen(distance,duration);

//Delay for the loop
delay(1000); 
 }



