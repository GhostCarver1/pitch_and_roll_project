#ifndef CONSTANTS_H
#define CONSTANTS_H

// ===== Pins =====
const int BUTTON_PIN = 2;

// SPI pins for LedControl (DIN, CLK, CS)
const int DIN_PIN = 11;
const int CLK_PIN = 13;
const int CS_PIN  = 10;

// ===== Devices =====
const int NUM_DEVICES = 1;
const int DISPLAY_ADDR = 0;

// ===== I2C =====
const int MPU_ADDR = 0x68;

// ===== Display =====
const int DISPLAY_BRIGHTNESS = 8;
const int ROW_COUNT = 8;
const int COLUMN_COUNT = 8;

// ===== Sensor tuning =====
const float ZERO_OFFSET_ROLL  = 0.0;
const float ZERO_OFFSET_PITCH = 0.0;

// ===== Button Sensitivity ======
const unsigned long DEBOUNCE_DELAY = 50; // ms

#endif