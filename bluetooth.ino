#include "BluetoothSerial.h"

BluetoothSerial SerialBT;  // Objeto Bluetooth
const int rele = 23;        // Pin conectado al módulo de relevador
char dato;

void setup() {
  pinMode(rele, OUTPUT);
  digitalWrite(rele, LOW);  // Inicialmente apagado

  Serial.begin(115200);
  SerialBT.begin("ESP32_Luz"); // Nombre del dispositivo Bluetooth

  Serial.println("Dispositivo Bluetooth listo. Conéctate desde el celular.");
}

void loop() {
  if (SerialBT.available()) {
    dato = SerialBT.read();
    
    if (dato == '1') {
      digitalWrite(rele, HIGH);
      Serial.println("Foco ENCENDIDO");
    } 
    else if (dato == '0') {
      digitalWrite(rele, LOW);
      Serial.println("Foco APAGADO");
    }
  }
}
