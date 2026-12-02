#ifndef _LED_H 
#define _LED_H

void LED_Init(int pin);
void LED_set_on(int pin);
void LED_set_off(int pin);
void LED_toggle(int pin);
void LED_Blink(int pin, int temps);


#endif
