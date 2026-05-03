#include "display.h"
#include "constants.h"
#include "display_button.h"


void update_display(Display * display, LedControl &lc, float slope)
{
  set_led_matrix(display, slope);
  display_matrix(display, lc);
}

void display_matrix(Display * display, LedControl &lc)
{
  for (int i = 0; i < ROW_COUNT; i++)
    for (int j = 0; j< COLUMN_COUNT; j++)
      {
          lc.setLed(0, i, j, display->led_matrix[i][j]);
      }
}



void set_led_matrix(Display * display, float slope)
{

    memset(display->led_matrix, 0, sizeof(display->led_matrix));

    int center_column = slope < 0 ?  4:3 ; // middle row

    int offset = (int)(slope * 3); // scale slope

    for (int i = 0; i < ROW_COUNT; i++) {
        int col_low = round((i - center_column) * slope + 3);
        if (col_low >= 0 && col_low < COLUMN_COUNT)
          display->led_matrix[i][col_low] = true;
        int col_high = round((i - center_column) * slope + 4);
        if (col_high >= 0 && col_high < COLUMN_COUNT)
          display->led_matrix[i][col_high] = true;
    }

}