#include "AFMotor_R4.h"

const int PIN_LDR_ESQ = A0;
const int PIN_LDR_DIR = A1;

void setup() {
  Serial.begin(9600);
  
}

void loop() {
  int ldrEsq = analogRead(PIN_LDR_ESQ);
  int ldrDir = analogRead(PIN_LDR_DIR);
  
  Serial.println("=============================");
  Serial.print("Sensor Esquerdo: ");
  Serial.println(ldrEsq);
  Serial.print("Sendor Direito: ");
  Serial.println(ldrDir);
  
  int offset = ldrEsq - ldrDir;
  Serial.print("Diferenca: ");
  Serial.println(offset);
  delay(500);
  Serial.println("=============================");
}