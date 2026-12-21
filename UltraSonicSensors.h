#ifndef ULTRASONICSENSORS_H
#define ULTRASONICSENSORS_H

#include "Arduino.h"
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "LEDs.h"

#define trigPinOne 10 // DEFINE PIN 10 AS trigPin
#define echoPinOne 13 // DEFINE PIN 13 AS echoPin
#define trigPinTwo 11 // DEFINE PIN 10 AS trigPin
#define echoPinTwo 12 // DEFINE PIN 13 AS echoPin
#define MAXDISTANCE 10
#define MINDISTANCE 0


extern bool isCarParkedinFirstSpot, isCarParkedinSecondSpot;


extern float duration[2],distance[2]; // DECLARE DURATION AND DISTANCE in Two arrays
void initUltraSonicSensors();

void ReadUltraSonicSensor(int echoPin, int trigPin, float* distance, float* duration);



#endif