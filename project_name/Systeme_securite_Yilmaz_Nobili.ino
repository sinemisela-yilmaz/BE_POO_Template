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
#include <Arduino.h>
#include "WebServer.h"

void setup() {
    Serial.begin(115200);
    WebServer_Init();
}

void loop() {
    WebServer_Update();
}


