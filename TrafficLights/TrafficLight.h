#ifndef TRAFFICLIGHT_H
#define TRAFFICLIGHT_H

#include "LED.h"
#include "DIGITAL_PIN_NUM.h"

class TrafficLight {
  private:
    LED redLight;
    LED yellowLight;
    LED greenLight;

  public:
    TrafficLight(DigitalPinNum r, DigitalPinNum y, DigitalPinNum g) 
      : redLight(r), yellowLight(y), greenLight(g) 
    {}

    void init() {
      redLight.init();
      yellowLight.init();
      greenLight.init();
    }
    
    // Optional: Add methods to control individual lights
    void redOn() { redLight.on(); }
    void redOff() { redLight.off(); }
    void yellowOn() { yellowLight.on(); }
    void yellowOff() { yellowLight.off(); }
    void greenOn() { greenLight.on(); }
    void greenOff() { greenLight.off(); }
};

#endif