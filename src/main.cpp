#include <Arduino.h>

#include <FastLED.h>

CRGB monPixel;

void setup() {
  FastLED.addLeds<WS2812, 27, GRB>(&monPixel, 1);
}

void loop() {
  monPixel = CRGB(0, 255, 213);
  FastLED.show();
  delay(2000);

  monPixel = CRGB(0, 0, 0);
  FastLED.show();
  delay(2000);
}

