/*
NonBlockingDelay.cpp - Library for Creating NonBlockingDelays. 
Created by Alex J. Wood, December 4, 2026.
Released into the publc domain.
*/

#include "Arduino.h"
#include "NonBlockingDelay.h"

NonBlockingDelay::NonBlockingDelay(int RefreshRate)
{
Time = RefreshRate;
long TimePassed = millis();
long PreTime = millis();
Serial.println(TimePassed);
}
void NonBlockingDelay::begin(){

TimePassed = millis();
PreTime = millis();

}


bool NonBlockingDelay::ItTime()
{
  bool Ready;

  TimePassed = millis();
  
  if ( TimePassed-PreTime > Time)
  {
  TimePassed = millis()-TimePassed;
  PreTime = millis();
  Ready = true; 
  }
  else
  { 
  Ready = false;
  }
  return Ready;
}

void NonBlockingDelay::SetInterval(int Interval)
{
	Time = Interval; 
}
  Ready = false;
  }
  return Ready;
}
