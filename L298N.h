#ifndef L298N_H
#define L298N_H

#include "MotorDriver.h"

class L298N : public MotorDriver {
private :
    int _in1; //declare our parameters
    int _in2;
    int _Ena;

public:
  L298N (int in1, int in2 , int Ena) //store numbers of pins
  void init() override;
  void dive(int speed) override;
  void stop() override;

};
#endif
