#include "BTS7960.h"

BTS7960::BTS7960(int rpwmPin, int lpwmPin, int renPin, int lenPin) { //store pins numbers
    _R_pwmPin = R_pwmPin;
    _L_pwmPin = L_pwmPin;
    _R_EnPin  = R_EnPin;
    _L_EnPin  = L_EnPin;
}

void BTS7960::init() { //PIN MODE
    pinMode(_R_pwmPin, OUTPUT);
    pinMode(_L_pwmPin, OUTPUT);
    pinMode(_R_EnPin, OUTPUT);
    pinMode(_L_EnPin, OUTPUT);
    digitalWrite(_R_EnPin, HIGH); // READY TO WORK
    digitalWrite(_L_EnPin, HIGH);

    stop(); // FIRST STATE
}
void BTS7960::drive(int speed) {
    int pwmVal = constrain(abs(speed), 0, 255);

    if (speed > 0) {//MOVE FORWARD R_PWM PIN HIGH AND THE LEFT LOW
        analogWrite(_R_pwmPin, pwmVal);
        analogWrite(_L_pwmPin, 0);
    } 
    else if (speed < 0) { //MOVE BACKWARD R_PWM LOW AND THE LEFT HIGH
        analogWrite(_R_pwmPin, 0);
        analogWrite(_L_pwmPin, pwmVal);
    } 
    else {
        stop();
    }
}
void BTS7960::stop() {
    analogWrite(_R_pwmPin, 0);
    analogWrite(_L_pwmPin, 0);
}