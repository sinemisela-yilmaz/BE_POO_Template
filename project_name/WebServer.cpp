#include <Arduino.h>
#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include "WebServer.h"

// Configuration Wi-Fi
const char* ssid = "Ela iPhone";
const char* password = "ela211204";

// Création du serveur HTTP
ESP8266WebServer server(80);

// Page d'accueil
void handleRoot() {

    String page = R"rawliteral(
    <!DOCTYPE html>
    <html>
    <head>
        <meta charset="UTF-8">
        <meta name="viewport" content="width=device-width, initial-scale=1">

        <title>Mon ESP8266</title>

        <style>
            body {
                font-family: Arial;
                text-align: center;
                background-color: #20232a;
                color: white;
                padding-top: 80px;
            }

            h1 {
                color: #61dafb;
            }

            p {
                font-size: 20px;
            }
        </style>
    </head>

    <body>
        <h1>Bienvenue sur mon ESP8266 !</h1>

        <p>Bonjour, le serveur web fonctionne.</p>

        <p>Cette page est hébergée directement sur ma carte.</p>
    </body>
    </html>
    )rawliteral";

    server.send(200, "text/html", page);
}


// Initialisation du serveur
void WebServer_Init() {

    WiFi.begin(ssid, password);

    Serial.println("Connexion Wi-Fi");

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }

    Serial.println("\nConnexion réussie !");
    Serial.print("Adresse IP : ");
    Serial.println(WiFi.localIP());

    server.on("/", handleRoot);

    server.begin();

    Serial.println("Serveur web démarré !");
}


// Mise à jour du serveur
void WebServer_Update() {
    server.handleClient();
}