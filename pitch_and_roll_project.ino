#include <LedControl.h>
#include <Wire.h>
#include <math.h>
#include "startup.h"
#include "constants.h"
#include "display_button.h"
#include "display.h"


LedControl lc = LedControl(11, 13, 10, 1);

struct Accel {
    int16_t x;
    int16_t y;
    int16_t z;
};


Accel accel;

DisplayButton display_button;
Display display;

float pitch;
float roll;
int loop_counter = 0;

void setup() {
  Wire.begin();
  Serial.begin(9600);

  pinMode(BUTTON_PIN, INPUT_PULLUP);

  lc.shutdown(0, false);   // turn on display
  lc.setIntensity(0, 8);   // brightness (0-15)
  lc.clearDisplay(0);

  // Wake up MPU6050 (it starts in sleep mode)
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x6B);  // Power management register
  Wire.write(0);     // Wake up
  Wire.endTransmission(true);

  startup(lc, 0);
  
}

void loop() {

  loop_counter = (loop_counter+1)%100;

  read_accelerometer_data(&accel);

  pitch = calculate_pitch(&accel);
  roll = calculate_roll(&accel);

  float slope = (display_button.display_mode == DISPLAY_ROLL) ? roll : pitch;

  update_display_button(&display_button);
  update_display(&display, lc, slope);

}

float calculate_pitch(Accel *accel)
{
  float x = (float)accel->x;
  float y = (float)accel->y;
  float z = (float)accel->z;

  return atan2(x, sqrt(y*y + z*z));
}

float calculate_roll(Accel *accel)
{
  float x = (float)accel->x;
  float y = (float)accel->y;
  float z = (float)accel->z;

  return atan2(y, sqrt(x*x + z*z));
}


int read_accelerometer_data(Accel * accel)
{
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B);
  Wire.endTransmission(false);

  Wire.requestFrom(MPU_ADDR, 6, true);

  accel->x = Wire.read() << 8 | Wire.read();
  accel->y = Wire.read() << 8 | Wire.read();
  accel->z = Wire.read() << 8 | Wire.read();

  return 1;
}



