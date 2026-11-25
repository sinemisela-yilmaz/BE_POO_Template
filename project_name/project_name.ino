// #include "Application.h"

// Application myApplication;

// void setup() 
// {
//   // put your setup code here, to run once:
//   myApplication.init();
// }

// void loop() 
// {
//   // put your main code here, to run repeatedly:
//   myApplication.run();
// }

#define LED LED_BUILTIN

void setup() {
    pinMode(LED, OUTPUT);
}

void loop() {
    digitalWrite(LED, LOW);  // Allumer la LED
    delay(1000);

    digitalWrite(LED, HIGH); // Éteindre la LED
    delay(1000);
}
