/*
NonBlockingDelay.h Library for Creating NonBlockingDelay.
Created by Alex J. Wood, December 4 2026.
Released into the public domain.
*/

#ifndef NonBlockingDelay_h
#define NonBlockingDelay_h

#include "Arduino.h"

class NonBlockingDelay 
{
public:
  NonBlockingDelay(int RefreshRate);
  bool ItTime();
  void begin();
  void SetInterval(int Interval);
private:
  long PreTime;
  long TimePassed;
  int Time;


};
#endif
