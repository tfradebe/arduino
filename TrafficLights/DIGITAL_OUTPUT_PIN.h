#ifndef DIGITALOUTPUTPIN_H
#define DIGITALOUTPUTPIN_H

#include <Arduino.h>
#include "DIGITAL_PIN_NUM.h"

class DigitalOutputPin {

  private:
    DigitalPinNum pin;
  
  public: DigitalOutputPin(DigitalPinNum pinNum): pin(pinNum) {}

  void init(){
    pinMode((byte) pin, OUTPUT);
  }

  void on(){
    digitalWrite((byte) pin, HIGH);
  }

  void off(){
    digitalWrite((byte) pin, LOW);
  }

  void toggle() {
    byte current = digitalRead((byte) pin);
    digitalWrite((byte) pin, !current);
  }

  byte getPinNum(){
    return (byte) pin;
  }

};

#endif