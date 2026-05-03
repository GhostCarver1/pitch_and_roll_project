#ifndef DISPLAY_BUTTON_H
#define DISPLAY_BUTTON_H

#include <LedControl.h>
#include "constants.h"

enum DisplayMode {
    DISPLAY_ROLL,
    DISPLAY_PITCH,
    DISPLAY_MODE_COUNT
};

struct DisplayButton {
    DisplayMode display_mode = DISPLAY_ROLL;
    unsigned long last_time_clicked = 0;
};

void update_display_button(DisplayButton *button);
void increment_display(DisplayButton * button);
void update_last_time_clicked(DisplayButton * button);


#endif