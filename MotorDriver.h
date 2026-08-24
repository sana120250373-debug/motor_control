#ifndef MOTORDRIVER_H
#define MOTORDRIVE_H //to prevent redefinition Error

#include <Arduino.h>

class MOTORDRIVER {
  public:
       virtual void init () =0 ;//used to init in it the pins 
       virtual void drive(int speed)=0; // control speed  
       virtual void stop () =0 ;  // stop function 
       virtual ~MotorDriver() {} //protect memory mangment 
       
      };
#endif 

