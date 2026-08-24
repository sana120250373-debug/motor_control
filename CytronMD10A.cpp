#include "CytronMD10A.h"

CytronMD10A::CytronMD10A(int dirPin, int pwmPin) { //store values
    _dirPin = dirPin;
    _pwmPin = pwmPin;
}

void CytronMD10A::init() {
    pinMode(_dirPin, OUTPUT);
    pinMode(_pwmPin, OUTPUT);
    stop();
}

void CytronMD10A::drive(int speed) {
    if (speed > 0) { // move forward
        digitalWrite(_dirPin, HIGH); 
        analogWrite(_pwmPin, constrain(abs(speed), 0, 255));
    } 
    else if (speed < 0) { //move backward
        digitalWrite(_dirPin, LOW);  
        analogWrite(_pwmPin, constrain(abs(speed), 0, 255));
    } 
    else {
        stop();
    }
}

void CytronMD10A::stop() { // stop motor
    digitalWrite(_dirPin, LOW);
    analogWrite(_pwmPin, 0);
}