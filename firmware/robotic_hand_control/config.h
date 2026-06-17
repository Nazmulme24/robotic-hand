#ifndef CONFIG_H
#define CONFIG_H

//Serial Configuration
#define BAUD_RATE 9600

//Servo Pin Allocations
#define PIN_INDEX  2
#define PIN_MIDDLE 3
#define PIN_RING   4
#define PIN_PINKY  5
#define PIN_THUMB  6

//Servo Angle Calibration
// Useful if your specific mechanical build needs limit adjustments to avoid stall currents
#define SERVO_OPEN_ANGLE  0
#define SERVO_CLOSE_ANGLE 180

#endif // CONFIG_H