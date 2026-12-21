#include "UltraSonicSensors.h"

static float duration[2] = {0,0};
static float distance[2] = {0,0}; //Declare Duration and Distance

//Bools to see if theres a car in two different spots
bool isCarParkedinFirstSpot, isCarParkedinSecondSpot = 0;


void initUltraSonicSensors()
{

  pinMode(trigPinOne,OUTPUT); // Assign trigPin As An Output
  pinMode(echoPinOne,INPUT); // Assign echoPin As An Input

  pinMode(trigPinTwo,OUTPUT); // Assign trigPin As An Output
  pinMode(echoPinTwo,INPUT); // Assign echoPin As An Input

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
