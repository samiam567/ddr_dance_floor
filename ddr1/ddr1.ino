#include <Keyboard.h>
#include <FastLED.h>

#define NUM_LEDS 150
#define DATA_PIN 4
CRGB leds[NUM_LEDS];

void setup()
{
  for(int i = 13; i > 4; i--)
  {
    pinMode(i, INPUT_PULLUP);
  }
  FastLED.addLeds<NEOPIXEL, DATA_PIN>(leds, NUM_LEDS);
  Keyboard.begin();
  Serial.begin(9600);
}

void loop()
{
  //9
  int pinValue = digitalRead(13);
  if(pinValue == LOW)
  {
    Keyboard.press('9');
    for(int i = 0; i < 10; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('9');
    for(int i = 0; i < 10; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //8
  pinValue = digitalRead(12);
  if(pinValue == LOW)
  {
    Keyboard.press('8');
    for(int i = 10; i < 20; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('8');
    for(int i = 10; i < 20; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //7
  pinValue = digitalRead(11);
  if(pinValue == LOW)
  {
    Keyboard.press('7');
    for(int i = 20; i < 30; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('7');
    for(int i = 20; i < 30; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //6
  pinValue = digitalRead(10);
  if(pinValue == LOW)
  {
    Keyboard.press('6');
    for(int i = 30; i < 40; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('6');
    for(int i = 30; i < 40; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //5
  pinValue = digitalRead(9);
  if(pinValue == LOW)
  {
    Keyboard.press('5');
    for(int i = 40; i < 50; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('5');
    for(int i = 40; i < 50; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //4
  pinValue = digitalRead(8);
  if(pinValue == LOW)
  {
    Keyboard.press('4');
    for(int i = 50; i < 60; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('4');
    for(int i = 50; i < 60; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //3
  pinValue = digitalRead(7);
  if(pinValue == LOW)
  {
    Keyboard.press('3');
    for(int i = 60; i < 70; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('3');
    for(int i = 60; i < 70; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //2
  pinValue = digitalRead(6);
  if(pinValue == LOW)
  {
    Keyboard.press('2');
    for(int i = 70; i < 80; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('2');
    for(int i = 70; i < 80; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }

  //1
  pinValue = digitalRead(5);
  if(pinValue == LOW)
  {
    Keyboard.press('1');
    for(int i = 80; i < 90; i++)
    {
      leds[i] = CRGB::White; FastLED.show();
    }
  }
  else
  {
    Keyboard.release('1');
    for(int i = 80; i < 90; i++)
    {
      leds[i] = CRGB::Black; FastLED.show();
    }
  }
}