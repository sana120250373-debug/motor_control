#ifndef CYTRONMD10A_H
#define CYTRONMD10A_H

#include "MotorDriver.h"

class CytronMD10A : public MotorDriver {
private:
    int _dirPin; //declare parameters
    int _pwmPin;

public:
    CytronMD10A(int dirPin, int pwmPin); //get the values 

    void init() override;
    void drive(int speed) override;
    void stop() override;
};

#endif