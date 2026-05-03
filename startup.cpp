#include "startup.h"
#include "constants.h"

void startup(LedControl &lc,int addr)
{

  for (int i = 0; i<COLUMN_COUNT; i++)
      for (int j = 0; j<ROW_COUNT; j++)
      {
        lc.setLed(addr,j,i,true);
        delay(25);
      }
    delay(50);
    for (int j = 0; j < COLUMN_COUNT; j++) {
      lc.setColumn(addr, j, 0x00);  // device 0, row X, all LEDs OFF
      delay(100);
    }
}