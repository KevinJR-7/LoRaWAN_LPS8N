#include <SoftwareSerial.h>
// RX=10 (Arduino escucha del TX del módulo)
// TX=11 (Arduino envía al RX del módulo)
SoftwareSerial la66(10, 11);

void setup() {
  Serial.begin(9600);    // Puerto USB PC
  la66.begin(9600);      // LA66
  Serial.println("Puente listo. Escribe AT:");
}

void loop() {
  if (Serial.available()) la66.write(Serial.read());
  if (la66.available())  Serial.write(la66.read());
}
