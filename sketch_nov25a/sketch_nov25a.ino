const int inputPin = 7;
const int ledPin = 6;
int lastInputState = LOW;
int ledState = LOW;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50; // Debounce delay in milliseconds

void setup() {
  pinMode(inputPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int currentInputState = digitalRead(inputPin);
  unsigned long currentTime = millis();

  if (currentInputState != lastInputState) {
    lastDebounceTime = currentTime; // Reset debounce timer
  }

  if ((currentTime - lastDebounceTime) > debounceDelay) {
    static int lastStableState = LOW;

    if (currentInputState == HIGH && lastStableState == LOW) {
      ledState = !ledState; // Toggle LED state
      digitalWrite(ledPin, ledState);
      Serial.println("Rising edge detected"); // Send signal to computer
      lastStableState = HIGH;
    } else if (currentInputState == LOW) {
      lastStableState = LOW;
    }
  }

  lastInputState = currentInputState;
}
