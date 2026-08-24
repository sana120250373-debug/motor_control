#include "MotorDriver.h"
#include "L298N.h"
#include "CytronMD10A.h"
#include "BTS7960.h"

MotorDriver* motor = nullptr; // init pointer thats tupe fromparent class to be easier to edit any thing

void setup() {
    //init objects
    motor = new L298N(PA0, PA1, PA2); // chooise 1

    // motor = new CytronMD10A(PA0, PA1); // chooise 2

    // motor = new BTS7960(PA0, PA1, PA2, PA3); // chooise 3

    motor->init(); // init the modes of the motor we chooise
}

void loop() {

    motor->drive(128); // the choosen motor driver move motor forward
    delay(2000);

    motor->stop();//stop for 1 sec
    delay(1000);

    motor->drive(-255); // the choosen motor driver move motor backward
    delay(2000);

    motor->stop(); //stop for 1 sec then change state 
    delay(1000);
}