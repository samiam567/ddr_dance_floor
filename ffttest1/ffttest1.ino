#include <arduinoFFT.h>

#define SAMPLES 128          // Must be a power of 2

ArduinoFFT<double> FFT = ArduinoFFT<double>();

double vReal[SAMPLES];
double vImag[SAMPLES];

void setup() {
  Serial.begin(9600);
}

void loop() {
  for (int i = 0; i < SAMPLES; i++) {
    vReal[i] = analogRead(A0); // Read audio signal from pin A0
    vImag[i] = 0;              // Imaginary part is always 0
    //delayMicroseconds(1000000 / SAMPLING_FREQUENCY); // Ensure correct sampling rate
  }

  FFT.windowing(vReal, SAMPLES, FFT_WIN_TYP_HAMMING, FFT_FORWARD); // Apply Hamming window
  FFT.compute(vReal, vImag, SAMPLES, FFT_FORWARD); // Perform FFT
  FFT.complexToMagnitude(vReal, vImag, SAMPLES); // Compute magnitudes

  for (int i = 0; i < (SAMPLES / 2); i++) { // Display first half of the spectrum
    Serial.print(vReal[i]);
    Serial.print(" ");
    Serial.println(vImag[i]);
  }

  //delay(100); // Small delay before next sample set
}
