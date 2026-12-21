#include "UltraSonicSensors.h"

static float duration[2] = {0,0};
static float distance[2] = {0,0}; // DECLARE DURATION AND DISTANCE


bool isCarParkedinFirstSpot, isCarParkedinSecondSpot = 0;


void initUltraSonicSensors()
{

  pinMode(trigPinOne,OUTPUT); // ASSIGN trigPin AS AN OUPUT
pinMode(echoPinOne,INPUT); // ASSIGN echoPin AS AN INPUT

  pinMode(trigPinTwo,OUTPUT); // ASSIGN trigPin AS AN OUPUT
pinMode(echoPinTwo,INPUT); // ASSIGN echoPin AS AN INPUT

}

void ReadUltraSonicSensor(int echoPin, int trigPin, float* distance, float* duration)
{

  digitalWrite(trigPin, LOW);   
  delayMicroseconds(2);         
  digitalWrite(trigPin, HIGH);  
  delayMicroseconds(10);        
  digitalWrite(trigPin, LOW);   

  // CALCULATE DISTANCE
   *duration = pulseIn(echoPin, HIGH);  
   *distance = (*duration / 2) * 0.0343;  
 
}
