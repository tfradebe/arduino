#include "TrafficLight.h"
#include "DigitalPinNum.h"


// Create LED objects

// Create TrafficLight object
TrafficLight myTrafficLight(LED_PIN_13, LED_PIN_12, LED_PIN_11); // Uses same pins

void setup() {
  myTrafficLight.init();
  
  Serial.begin(9600);
  Serial.println("Traffic Light System Started");
}

void loop() {
  // Using individual LED
  delay(1000);
  
  // Using TrafficLight methods
  myTrafficLight.redOn();
  delay(1000);
  myTrafficLight.redOff();
  
  myTrafficLight.yellowOn();
  delay(500);
  myTrafficLight.yellowOff();
  
  myTrafficLight.greenOn();
  delay(1000);
  myTrafficLight.greenOff();
  
  delay(500);
}