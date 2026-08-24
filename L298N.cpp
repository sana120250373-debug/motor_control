#include "L298N.h"

L298N::L298N(int in1, int in2 , int Ena) { //store values 
  _in1 = in1;
  _in2 = in2;
  _Ena = Ena;
}

void L298N::init(){
  pinMode(_in1,OUTPUT);
  pinMode(_in2,OUTPUT);
  pinMode(_Ena,OUTPUT);
  stop();
}

void L298N::drive(int speed){
  if (speed > 0) { //move forward
     digitalWrite(_in1,HIGH);
     digitalWrite(_in2, HIGH);
     analogWrite(_Ena, constrain(abs(speed),0,255)) // limit the speed and make sure it positive 

  }
  else if (speed <0 ){
    digitalWrite(_in1,LOW);
    digitalWrite(_in2,LOW);
    digitalWrite(_Ena, constrain(abs(speed),0,255));
  }
  else{
    stop();
  }
void L298N::stop(){

  digitalWrite(_in1,LOW);
  digital_Write(_in2,LOW);
  analogWrite(_Ena, LOW);
}
}
