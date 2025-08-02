#include "em_cmu.h"
#include "em_gpio.h"

int main (void)
{
  CMU_ClockEnable(cmuClock_GPIO, true);
  GPIO_PinModeSet(gpioPortA, 0/*pin 0*/, gpioModePushPull /*push-pull output*/, 1/*output level*/);
  
  while(1) {
    GPIO_PinOutToggle(gpioPortA, 0/*pin 0*/);
    for (volatile uint32_t i = 0; i < 100000; i++) { } // busy delay
  }
  
  return 0;
}


