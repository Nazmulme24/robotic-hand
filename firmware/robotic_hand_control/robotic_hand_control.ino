#include <Servo.h>
#include "config.h" // Ingests your custom pin maps and calibrated angles

Servo servo_index;
Servo servo_middle;
Servo servo_ring;
Servo servo_pinky;
Servo servo_thumb;

String command = "";

void setup() {
  Serial.begin(BAUD_RATE);
  
  // Attach servos using definitions from config.h
  servo_index.attach(PIN_INDEX);
  servo_middle.attach(PIN_MIDDLE);
  servo_ring.attach(PIN_RING);
  servo_pinky.attach(PIN_PINKY);
  servo_thumb.attach(PIN_THUMB);
  
  // Set initial positions cleanly
  servo_index.write(SERVO_OPEN_ANGLE);
  servo_middle.write(SERVO_OPEN_ANGLE);
  servo_ring.write(SERVO_OPEN_ANGLE);
  servo_pinky.write(SERVO_OPEN_ANGLE);
  servo_thumb.write(SERVO_OPEN_ANGLE);
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.readStringUntil('\n');
    command.trim();
    
    // Index finger
    if (command == "index_open") {
      servo_index.write(SERVO_OPEN_ANGLE);
    } else if (command == "index_close") {
      servo_index.write(SERVO_CLOSE_ANGLE);
    }
    
    // Middle finger
    if (command == "middle_open") {
      servo_middle.write(SERVO_OPEN_ANGLE);
    } else if (command == "middle_close") {
      servo_middle.write(SERVO_CLOSE_ANGLE);
    }
    
    // Ring finger
    if (command == "ring_open") {
      servo_ring.write(SERVO_OPEN_ANGLE);
    } else if (command == "ring_close") {
      servo_ring.write(SERVO_CLOSE_ANGLE);
    }
    
    // Pinky finger
    if (command == "pinky_open") {
      servo_pinky.write(SERVO_OPEN_ANGLE);
    } else if (command == "pinky_close") {
      servo_pinky.write(SERVO_CLOSE_ANGLE);
    }       
    
    // Thumb finger
    if (command == "thumb_open") {
      servo_thumb.write(SERVO_OPEN_ANGLE);
    } else if (command == "thumb_close") {
      servo_thumb.write(SERVO_CLOSE_ANGLE);
    }
  } 
}