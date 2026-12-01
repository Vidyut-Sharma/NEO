#include <Arduino.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include "display.h"
#include <Fonts/FreeSans9pt7b.h>

#define TFT_CS     27
#define TFT_RST    25
#define TFT_DC     26
#define MATRIX_GREEN 0x07E0
Adafruit_ST7735 tft = Adafruit_ST7735(TFT_CS, TFT_DC, TFT_RST); 

void displayInit() {
    tft.initR(INITR_BLACKTAB);
    tft.setRotation(1);
    tft.fillScreen(ST77XX_BLACK);
}

// ugh setup the screen beofore anythign else. copy paste for other screens maybe. 
void DisplayClear() {
    tft.fillScreen(ST77XX_BLACK);
}
//smol green text!
void displayDrawChar(int16_t x, int16_t y, char character, uint16_t color) {
    tft.setFont(&FreeSans9pt7b);
    tft.setCursor(x, y);
    tft.setTextColor(color);
    tft.setTextSize(1);
    tft.print(character);
}; 

