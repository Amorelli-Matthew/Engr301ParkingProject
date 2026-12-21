#include "LEDs.h"

void initLeds()
{ 

  // Inits 4 LEDs, 2 for one parking spot and 2 for another

  //defaults the LEDS to low 

  pinMode(LED_OCUPIED_ONE, OUTPUT);
  pinMode(LED_OPEN_ONE, OUTPUT);
 
  pinMode(LED_OCUPIED_TWO, OUTPUT);
   pinMode(LED_OPEN_TWO, OUTPUT);


   digitalWrite(LED_OCUPIED_ONE, LOW);
   digitalWrite(LED_OPEN_ONE, LOW);
   
  digitalWrite(LED_OCUPIED_TWO, LOW);
  digitalWrite(LED_OPEN_TWO, LOW);
}

// switches from open to occupied
void SwitchToOccupied(int open, int occupied)
{
  digitalWrite(occupied, HIGH); 
  digitalWrite(open, LOW);   
}

//switches from occupied to open 
void SwitchToOpen(int open, int occupied)
{
 digitalWrite(open, HIGH); 
  digitalWrite(occupied, LOW);   

}
