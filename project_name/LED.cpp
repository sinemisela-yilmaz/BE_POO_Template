#include "LED.h"
#include <Arduino.h>

void LED_Init(int pin){
    pinMode(pin, OUTPUT);
}

void LED_set_on(int pin){
    digitalWrite(pin,HIGH);

}

void LED_set_off(int pin){
    digitalWrite(pin,LOW);

}

void LED_toggle(int pin){
    digitalWrite(pin, !digitalRead(pin));
}
   

void LED_Blink(int pin, int temps) {
    digitalWrite(pin, HIGH);
    delay(temps);

    digitalWrite(pin, LOW);
    delay(temps);
}

