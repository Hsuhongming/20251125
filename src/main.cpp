#include <Arduino.h>

// LED pin on GPIO22
const int LED_PIN = 22;

void setup() {
	pinMode(LED_PIN, OUTPUT);
}

void loop() {
	digitalWrite(LED_PIN, HIGH);
	delay(500); // ON for 500 ms
	digitalWrite(LED_PIN, LOW);
	delay(500); // OFF for 500 ms
}