#ifndef DIGITALINPUTPIN_H
#define DIGITALINPUTPIN_H

#include <Arduino.h>
#include "DIGITAL_PIN_NUM.h"

class DigitalInputPin{
  private:
    DigitalPinNum pin;
    bool usePullup;
  
  public: 
    DigitalInputPin(DigitalPinNum pinNum, bool useInternalPullup = true): pin(pinNum), usePullup(useInternalPullup) {}

  void init(){
    if(usePullup){
      pinMode((byte) pin, INPUT_PULLUP);
    } else {
      pinMode((byte) pin, INPUT);
    }
  }

  int read(){
    return digitalRead((byte) pin);
  }

  bool isPressed(){
    if(usePullup){
      return read() == LOW;
    }else{
      return read() == HIGH;
    }
  }

  byte getPinNum(){
    return (byte) pin;
  }

};


#endif