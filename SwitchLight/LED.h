#ifndef LED_H
#define LED_H

#include <Arduino.h>
#include "DIGITAL_PIN_NUM.h"
#include "DIGITAL_OUTPUT_PIN.h"

class LED {
  private: 
    DigitalOutputPin digitalOutputPin;
  public: 
    LED(DigitalPinNum pinNum) : digitalOutputPin(pinNum) {}
  
    void init() { 
      digitalOutputPin.init();
    }
    void on() { 
      digitalOutputPin.on();
    }
    void off() { 
      digitalOutputPin.off();
    }
};

#endif