#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1
int redLEDs[] = {145,81,141,147,115,171,116,181,138,74,201,137,200,136,199,135,198,121,102,89,71,55,41,40,39,38,37,36,35,61,66,94,97,126,129,158,162,188,196,197};
int whiteLEDs[] = {154,155,132};
int orangeLEDs[] = {140,148,139,170,182,183,184,185,186,187,163,157,130,125,98,93,67,60,59,58,57,56,70,90,101,122,134,152,151,150};
int yellowLEDs[] = {149,169,168,167,166,165,164,156,131,124,99,92,68,69,91,100,123,133,153};
int brownLEDs[] = {247,232,248,231,216,217,254,225,222,193,221,194,189,255,224,23,8,24,7,34,62,33,30,1,31,0};

//array lists for pattern 2
int red2LEDs[] = {75,45,112,141,147,171,181,169,183,199,198,197,196,188,162,158,129,126,97,94,66,61,28,27,26,25,24,23,39,55,71,89,102,121,120,104,105,106,116.115};
int white2LEDs[] = {154,155,132,124,99};
int orange2LEDs[] = {140,148,170,150,168,184,185,186,187,163,157,130,125,98,93,67,60,35,36,37,38,56,70,90,101,122,134,119,118,117};
int yellow2LEDs[] = {139,149,138,137,136,135,151,152,153,167,166,165,164,156,131,133,123,100,91,92,68,69,57,58,59};
int brown2LEDs[] = {8,7,1,0,30,31,34,33,62,255,254,224,225,222,221,194,193,189,247,232,248,232,231,216,217};

int red3LEDs[] = {206,82,140,148,170,182,202,200,216,217,218,219,195,189,161,158,129,126,97,94,66,60,59,37,38,39,40,41,42,43,53,75,85,105,119,137,138};
int white3LEDs[] = {154,133,122,164,155,132,123,100,124};
int orange3LEDs[] = {149,169,183,199,198,185,197,196,188,162,157,130,125,98,93,67,68,69,70,58,57,56,55,54,74,86,104,120,136};
int yellow3LEDs[] = {150,168,184,167,152,135,103,88,71,87,72,73,166,153,134,121,102,89,186,165,101,90,187,91,163,156,131,99,92};
int brown3LEDs[] = {8,7,1,0,30,31,34,33,62,255,254,224,225,222,221,194,193,247,232,248,232,231,23,24,61};

int red4LEDs[] = {140,148,170,182,200,202,216,217,218,219,195,189,161,81,158,129,126,97,94,66,60,59,37,38,39,40,41,42,43,44,45,46,50,76,84,106,118,137,138};
int white4LEDs[] = {164,155,133,154,122,123,100,124};
int orange4LEDs[] = {149,169,183,199,198,197,196,188,162,157,130,125,98,93,67,68,58,57,56,55,54,53,52,51,75,85,105,119,120,136};
int yellow4LEDs[] = {150,168,151,184,167,152,135,185,166,153,134,121,102,103,104,86,74,73,72,71,70,69,87,88,89,90,91,92,99,101,153,186,187,163,156,131};
int brown4LEDs[] = {8,7,1,0,30,31,34,33,62,255,254,224,225,222,221,194,193,247,232,248,232,231,23,24,61};

int red5LEDs[] = {16,17,18,19,20,21,22,23,39,38,37,59,60,66,94,97,126,129,158,161,189,195,219,218,217,199,184,168,150,138,116,106,108,84,76,50,46,212};
int white5LEDs[] = {164,155,154,133,132,123,124,122,100,101,102,89};
int orange5LEDs[] = {45,44,43,42,41,40,56,57,58,68,67,93,98,125,130,157,162,188,196,197,198,185,167,151,135,137,117,105,85,75};
int yellow5LEDs[] = {51,52,53,54,55,74,73,72,71,70,69,86,87,88,90,91,92,104,103,99,118,119,120,121,136,134,131,152,153,156,166,165,163,186,187};
int brown5LEDs[] = {8,7,24,1,0,30,31,34,33,61,62,221,194,193,222,225,224,254,255,247,232,248,231,216};

int red6LEDs[] = {16,206,113,114,115,139,138,118,119,103,88,72,54,55,56,38,37,59,60,66,94,97,126,129,158,161,189,195,219,218,217,231,232,233,234,212,204,180,172,146,142};
int white6LEDs[] = {183,168,167,153,154,164,155,133,132,122,123,124,101,100};
int orange6LEDs[] = {71,57,58,68,67,93,98,125,130,157,162,188,196,197,198,216,215,214.213,203,181,171,141,140,149,150,137,136,120,102,89};
int yellow6LEDs[] = {147,148,170,169,182,202,201,200,199,184,185,186,166,165,187,163,156,131,151,152,135,134,121,70,69,90,91,92,99};
int brown6LEDs[] = {8,7,24,1,0,30,31,34,33,61,62,221,194,193,222,225,224,254,255,247,248,23,39};

void setup() {
  delay(250);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(20);
  delay(0);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}

void loop() {
  // Set pattern one
  setLEDColors(redLEDs, sizeof(redLEDs) / sizeof(redLEDs[0]), CRGB(255, 0, 0));
  setLEDColors(orangeLEDs, sizeof(orangeLEDs) / sizeof(orangeLEDs[0]), CRGB(255, 128, 0));
  setLEDColors(yellowLEDs, sizeof(yellowLEDs) / sizeof(yellowLEDs[0]), CRGB(255, 255, 51));
  setLEDColors(whiteLEDs, sizeof(whiteLEDs) / sizeof(whiteLEDs[0]), CRGB(255, 255, 255));
  setLEDColors(brownLEDs, sizeof(brownLEDs) / sizeof(brownLEDs[0]), CRGB(74, 45, 4));

  // Wait for 1 second
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.clear();

  // Set pattern 2
  setLEDColors(red2LEDs, sizeof(red2LEDs) / sizeof(red2LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(orange2LEDs, sizeof(orange2LEDs) / sizeof(orange2LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(yellow2LEDs, sizeof(yellow2LEDs) / sizeof(yellow2LEDs[0]), CRGB(255, 255, 51));
  setLEDColors(white2LEDs, sizeof(white2LEDs) / sizeof(white2LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(brown2LEDs, sizeof(brown2LEDs) / sizeof(brown2LEDs[0]), CRGB(74, 45, 4));

  // Wait for 1 second
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.show();
  
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.clear();

  // Set pattern 3
  setLEDColors(red3LEDs, sizeof(red3LEDs) / sizeof(red3LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(orange3LEDs, sizeof(orange3LEDs) / sizeof(orange3LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(yellow3LEDs, sizeof(yellow3LEDs) / sizeof(yellow3LEDs[0]), CRGB(255, 255, 51));
  setLEDColors(white3LEDs, sizeof(white3LEDs) / sizeof(white3LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(brown3LEDs, sizeof(brown3LEDs) / sizeof(brown3LEDs[0]), CRGB(74, 45, 4));

  // Wait for 1 second
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.show();
  
    // Set pattern 4
  setLEDColors(red4LEDs, sizeof(red4LEDs) / sizeof(red4LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(orange4LEDs, sizeof(orange4LEDs) / sizeof(orange4LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(yellow4LEDs, sizeof(yellow4LEDs) / sizeof(yellow4LEDs[0]), CRGB(255, 255, 51));
  setLEDColors(white4LEDs, sizeof(white4LEDs) / sizeof(white4LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(brown4LEDs, sizeof(brown4LEDs) / sizeof(brown4LEDs[0]), CRGB(74, 45, 4));

  // Wait for 1 second
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.show();
  
    // Set pattern 5
  setLEDColors(red5LEDs, sizeof(red5LEDs) / sizeof(red5LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(orange5LEDs, sizeof(orange5LEDs) / sizeof(orange5LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(yellow5LEDs, sizeof(yellow5LEDs) / sizeof(yellow5LEDs[0]), CRGB(255, 255, 51));
  setLEDColors(white5LEDs, sizeof(white5LEDs) / sizeof(white5LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(brown5LEDs, sizeof(brown5LEDs) / sizeof(brown5LEDs[0]), CRGB(74, 45, 4));

  // Wait for 1 second
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.show();
  
      // Set pattern 5
  setLEDColors(red6LEDs, sizeof(red6LEDs) / sizeof(red6LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(orange6LEDs, sizeof(orange6LEDs) / sizeof(orange6LEDs[0]), CRGB(255, 128, 0));
  setLEDColors(yellow6LEDs, sizeof(yellow6LEDs) / sizeof(yellow6LEDs[0]), CRGB(255, 255, 51));
  setLEDColors(white6LEDs, sizeof(white6LEDs) / sizeof(white6LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(brown6LEDs, sizeof(brown6LEDs) / sizeof(brown6LEDs[0]), CRGB(74, 45, 4));

  // Wait for 1 second
  FastLED.show();
  delay(250);

  // Clear all LEDs
  FastLED.show();
  
}