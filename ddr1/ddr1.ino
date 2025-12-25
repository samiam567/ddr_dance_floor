
// https://docs.arduino.cc/language-reference/en/functions/usb/Keyboard/
// https://docs.arduino.cc/libraries/keyboard/
#include <Keyboard.h> // V1.0.6

// https://docs.arduino.cc/libraries/fastled/
#include <FastLED.h> // V3.9.7


#define NUM_LEDS 150
#define DATA_PIN 4
CRGB leds[NUM_LEDS];

int lastButtonValues[9];
int buttonValues[9];
long buttonDebounceTimes[9];
const int debounce_delay = 10; // miliseconds a button has to be pressed to be registered

void setup()
{
  for(int i = 13; i > 4; i--)
  {
    pinMode(i, INPUT_PULLUP);
  }
  FastLED.addLeds<NEOPIXEL, DATA_PIN>(leds, NUM_LEDS);
  Keyboard.begin();
  Serial.begin(9600);

  for (int i=0; i<NUM_LEDS;i++) {
    leds[i]=CRGB::Black;
  }
}

// handles a press of a button
// buttonNumber is 1-9
void handleButtonPress(int buttonNumber) {
  char keyboard_button = '0' + buttonNumber;
  Keyboard.press(keyboard_button);
  setButtonLeds(buttonNumber,CRGB::Blue);
}

// handles release of a button
// buttonNumber is 1-9
void handleButtonRelease(int buttonNumber) {
  char keyboard_button = '0' + buttonNumber;
  Keyboard.release(keyboard_button);
  setButtonLeds(buttonNumber,CRGB::Black);
}

// sets the leds in the passed button to a color
void setButtonLeds(int buttonNumber, CRGB color) {

  const int LEDS_PER_BUTTON = 10;
  switch (buttonNumber) {
    case (1):
      for (int i = 29; i < 44 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (2):
      for (int i = 45; i < 53 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (3):
      for (int i = 54; i < 69 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (4):
      for (int i = 20; i < 28 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (5):
      for (int i = 120; i < 150 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (6):
      for (int i = 70; i < 78 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (7):
      for (int i = 3; i < 19 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
//      leds[0] = color;
    break;
    case (8):
      for (int i = 95; i < 102 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
    case (9):
      for (int i = 79; i < 95 && i < NUM_LEDS; i++) {
        leds[i] = color;
      }
    break;
  }
}

// function that translates pinNumber to a button number
int convertToButton(int pinNumber) {
  return 14-pinNumber;
}


void loop()
{
  // read the values of all the buttons
  for (int pinNum = 5; pinNum < 14; pinNum++) {
    bool pinValue = digitalRead(pinNum) == LOW;
    int buttonNum = convertToButton(pinNum);

    buttonValues[buttonNum] += pinValue ? 1 : -1;
    
      
    if ( lastButtonValues[buttonNum] != pinValue) {
      buttonDebounceTimes[buttonNum] = millis(); // reset the debounce timer
      lastButtonValues[buttonNum] = pinValue;
    }

    // if the button has been stable for a while, update the button state
    if ((millis() - buttonDebounceTimes[buttonNum]) > debounce_delay && buttonValues[buttonNum] != pinValue) {
      if (pinValue) {
        handleButtonPress(buttonNum);
      }else{
        handleButtonRelease(buttonNum);
      }
    }
   
  }

  FastLED.show();
}
