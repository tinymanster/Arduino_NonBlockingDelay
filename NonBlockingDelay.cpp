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
