#ifndef NonBlockingDelay_h
#define NonBlockingDelay_h

#include "Arduino.h"

class NonBlockingDelay 
{
public:
  NonBlockingDelay(int RefreshRate);
  bool ItTime();
  void begin();
private:
  long PreTime;
  long TimePassed;
  int Time;


};
#endif