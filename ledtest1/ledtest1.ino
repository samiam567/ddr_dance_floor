#include <Keyboard.h>

void setup
{
  for(i = 13; i > 4; i--)
  {
    pinMode(i, INPUT_PULLUP);
  }
  Keyboard.begin();
}

void loop
{
  for(i = 13; i > 4; i--)
  {
    int pinValue = digitalRead(i);
    if(pinValue == LOW)
    {
      Ke
    }
  }
}