/*

Wiring Layout


Ultrasonic Sensor #1	Trig 
 Echo	Digital 10 
 Digital 13

Ultrasonic Sensor #2	Trig 
 Echo	Digital 11 
 Digital 12

I2C LCD Display	SDA 
 SCL	A4 
 A5


4x LEDs	LED 1 
 LED 2 
 LED 3 
 LED 4
 	Digital 6 
 Digital 7 
 Digital 8 
 Digital 9

*/



#include "UltraSonicSensors.h"
#include "Lcd.h"
#include "LEDs.h"



// SET UP LOOP
void setup() {

Serial.begin(9600);

  //init lcd screen
  initLCDDisplay();
 initLeds();
 initUltraSonicSensors();

}



// MAIN LOOP
void loop() {          
  
ReadUltraSonicSensor(echoPinOne, trigPinOne, &distance[0], &duration[0]);

ReadUltraSonicSensor(echoPinTwo, trigPinTwo, &distance[1], &duration[1]);

DisplayDistanceOnToLCDScreen(distance,duration);


 delay(1000);                              // 500 MICROSECOND DELAY
 }



