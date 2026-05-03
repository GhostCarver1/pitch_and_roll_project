#ifndef DISPLAY_H
#define DISPLAY_H

#include <LedControl.h>
#include "constants.h"

struct Display {
    bool led_matrix[8][8];
    float slope;
};

void update_display(Display * display, LedControl &lc, float slope);
void display_matrix(Display * display, LedControl &lc);
void set_led_matrix(Display * display, float slope);

#endif