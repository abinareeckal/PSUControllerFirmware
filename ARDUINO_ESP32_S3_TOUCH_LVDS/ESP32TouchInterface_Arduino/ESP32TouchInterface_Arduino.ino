#include <Arduino.h>
#include "waveshare_lcd_port.h"

void setup() {
    Serial.begin(115200);
    Serial.println("Init LCD…");

    waveshare_lcd_init();
    delay(200);

    Serial.println("Filling screen RED…");

    static uint8_t red_line[EXAMPLE_LCD_WIDTH * 3];

    for (int x = 0; x < EXAMPLE_LCD_WIDTH; x++) {
        red_line[x * 3 + 0] = 255;  // R
        red_line[x * 3 + 1] = 0;    // G
        red_line[x * 3 + 2] = 0;    // B
    }

    for (int y = 0; y < EXAMPLE_LCD_HEIGHT; y++) {
        waveshare_lcd->drawBitmap(0, y, EXAMPLE_LCD_WIDTH, 1, red_line);
    }

    Serial.println("Screen should now be solid RED.");
}

void loop() {
    delay(1000);
}