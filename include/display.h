
#pragma once

#include <Arduino.h>
#include <stdint.h>

void displayInit();
void displayClear();

//here we go with the good stuff.

void displayDrawSprite(
    const uint16_t* bitmap,
    int16_t x,
    int16_t y,
    int16_t width,
    int16_t height,
    uint16_t transparentColor
);

void displayDrawChar(
    int16_t x,
    int16_t y,
    char character,
    uint16_t color
);

