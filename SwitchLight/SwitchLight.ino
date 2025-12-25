#include "LED.h"
#include "BUTTON.h"
#include "DIGITAL_PIN_NUM.h"

LED led(LED_PIN_13);

Button button(LED_PIN_12);

void setup() {
  led.init();
  button.init();
  button.setDebounceDelay(10);
}

void loop() {
  bool reading = button.debounceRead();

  if(reading){
    led.off();
  } else {
    led.on();
  }
}
