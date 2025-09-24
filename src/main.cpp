/*
#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}*/
#include <WiFi.h>

// Broche de la LED externe
const int ledPin = 5;

void setup() {
  Serial.begin(115200);         // Moniteur série
  delay(1000);                  // Petit délai pour laisser le temps au moniteur série de démarrer

  // Afficher l'adresse MAC de l'ESP32
  Serial.println("=== Lecture de l'adresse MAC de l'ESP32 ===");
  String macAddress = WiFi.macAddress();
  Serial.print("Adresse MAC : ");
  Serial.println(macAddress);

  // Configurer la LED comme sortie
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Allumer la LED
  digitalWrite(ledPin, HIGH);
  delay(500);   // Attend 500 ms

  // Éteindre la LED
  digitalWrite(ledPin, LOW);
  delay(500);   // Attend 500 ms
}
