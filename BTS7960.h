#ifndef BTS7960_H
#define BTS7960_H

#include "MotorDriver.h"

class BTS7960 : public MotorDriver {
private:
    int _R_pwmPin;
    int _L_pwmPin;
    int _R_EnPin;
    int _L_EnPin;

public:
    BTS7960(int R_pwmPin, int L_pwmPin, int R_EnPin, int L_EnPin);
    void init() override;
    void drive(int speed) override;
    void stop() override;
};

#endif