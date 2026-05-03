#include "startup.h"
#include "constants.h"
#include "display_button.h"

void update_display_button(DisplayButton *button)
{
  if (millis() - button->last_time_clicked > delay && digitalRead(BUTTON_PIN) == LOW )
  {
    update_last_time_clicked(button);
    increment_display(button);
  }
}

void update_last_time_clicked(DisplayButton * button)
{
  button->last_time_clicked = millis();
}

void increment_display(DisplayButton * button)
{
  button->display_mode = (DisplayMode)((button->display_mode + 1) % DISPLAY_MODE_COUNT);
}