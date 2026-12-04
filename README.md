# Arduino_NonBlockingDelay
This is a library that allows you to initialize Nonblocking Delays on the Arduino. 

HOW TO:

First initialize The delay at the start of your code with
{
NonBlockingDelay NameOfObject(RefreshRate);
}

Then include 
{
NameOfObject.begin 
}
in void.setup

Next use 

NameOfObject.ItTime

to get a true or false value depending on if enough time has passed

