#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "lcd.h"
#include "LEDs.h"   

LiquidCrystal_I2C lcd(0x27, 16, 2);

//holds Parking spaces status
const char *status;


//init lcd display on boot
void initLCDDisplay()
{
  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Starting...");
  delay(1000);
  lcd.clear();
}



void DisplayDistanceOnToLCDScreen(float distance[], float duration[])
{
  //detect if an car is within a ultrasonic sensor and then store it within two bools
  bool spot1Taken = (distance[0] >= MINDISTANCE && distance[0] <= MAXDISTANCE);
  bool spot2Taken = (distance[1] >= MINDISTANCE && distance[1] <= MAXDISTANCE);

  // LEDs: each spot is independent
  if (spot1Taken) 
      SwitchToOccupied(LED_OPEN_ONE, LED_OCUPIED_ONE);
  else
     SwitchToOpen(LED_OPEN_ONE, LED_OCUPIED_ONE);

  if (spot2Taken) 
      SwitchToOccupied(LED_OPEN_TWO, LED_OCUPIED_TWO);
  else    
      SwitchToOpen(LED_OPEN_TWO, LED_OCUPIED_TWO);

  // Status text restored with padding spaces for clean scrolling text loops
  if (spot1Taken && spot2Taken)  
        status = "Both Occupied      ";
  else if (spot1Taken && !spot2Taken)
        status = "Number Of Spots Occupied: 1      ";
  else if (!spot1Taken && spot2Taken)
        status = "Number Of Spots Occupied: 1      ";
  else
        status = "Number Of Spots Occupied: 0      ";

  // CHANGED: Row 1 is cleared and left blank (no S1 or S2 measurements)
  lcd.setCursor(0, 1);
  lcd.print("                "); 

  // Handle non-blocking scrolling for the status on Row 0
  static unsigned long lastScrollTime = 0;
  static int scrollIndex = 0;
  int msgLength = strlen(status);

  if (millis() - lastScrollTime >= 350) {
    lastScrollTime = millis();

    char displayBuffer[17]; 
    
    // Extract a 16-character window from the status message
    for (int i = 0; i < 16; i++) {
      int charIndex = (scrollIndex + i) % msgLength;
      displayBuffer[i] = status[charIndex];
    }
    displayBuffer[16] = '\0'; 

    // Print the scrolling window to Row 0
    lcd.setCursor(0, 0);
    lcd.print(displayBuffer);

    // Advance scroll position
    scrollIndex+=4;
    if (scrollIndex >= msgLength) {
      scrollIndex = 0;
    }
  }

  // Serial debug outputs
  Serial.println(status);
}
