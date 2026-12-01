#include <Arduino.h>
#include "matrixanimation.h"
#include "display.h"

//falling system
struct MatrixStream {
    int x;
    int y;
    int speed;
    int length;
    unsigned long lastMove;
    char characters[15];
};


MatrixStream streams[20];


void matrixInit() {
    for (int i = 0; i < 20; i++) {
        streams[i].x = random(0, 160);
        streams[i].y = random(-128, 0);
        streams[i].speed = random(60, 180);
        streams[i].lastMove = millis();
        streams[i].length = random(5, 15);

        for (int j = 0 ; j < streams[i].length; j++) {
            streams[i].characters[j] = randomCharacter();
        }
    
    }
}

// characters will falll down the screen 

char randomCharacter() {

    const char characters[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789@#$%&";

    int index = random(0, sizeof(characters) - 1);

    return characters[index];
}


void matrixUpdate() {

    for (int i = 0; i < 20; i++) {

        unsigned long currentMillis = millis();

        if (currentMillis - streams[i].lastMove >= streams[i].speed) {

            streams[i].y += 1;

            streams[i].lastMove = currentMillis;
            if (streams [i].y > 128 ) {
                streams [i]y=random(-128, 0);
            }
        }
    }
}