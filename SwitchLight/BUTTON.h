#ifndef BUTTON_H
#define BUTTON_H

#include <Arduino.h>
#include "DIGITAL_PIN_NUM.h"
#include "DIGITAL_INPUT_PIN.h"

class Button {
  private:
    DigitalInputPin digitalInpuPin;
    unsigned long lastDebounceTime = 0;
    unsigned long debounceDelay = 50;
    int lastButtonState = HIGH;
    int buttonState = HIGH;

  public:
    Button(DigitalPinNum pinNum) : digitalInpuPin(pinNum,true) {}

  void init(){
    digitalInpuPin.init();
  }

  bool debounceRead(){
    int reading = digitalInpuPin.read();

    if(reading != lastButtonState){
      lastDebounceTime = millis();
    }

    if(millis() - lastDebounceTime > debounceDelay){
      if(reading != lastButtonState){
        buttonState = reading;
      }
    }

    lastButtonState = reading;

    digitalInpuPin.isPressed();

  }

  void setDebounceDelay(unsigned long delayMs){
    debounceDelay = delayMs;
  }

  byte getPinNum(){
    return digitalInpuPin.getPinNum();
  }
};

#endif