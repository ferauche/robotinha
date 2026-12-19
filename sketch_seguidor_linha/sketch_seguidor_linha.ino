#include "AFMotor_R4.h"

const int PIN_LDR_ESQ = A0;
const int PIN_LDR_DIR = A1;

const int VEL_BASE = 100;
const int ZONA_MORTA = 39;

// M1 = motor esquerdo | M2 = motor direito
AF_DCMotor motorEsquerdo(1);
AF_DCMotor motorDireito(2);

void mover(int velEsq, int velDir) {
  // Motor esquerdo
  if (velEsq > 0) {
    motorEsquerdo.setSpeed(min(velEsq, 255));
    motorEsquerdo.run(FORWARD);
  } else if (velEsq < 0) {
    motorEsquerdo.setSpeed(min(-velEsq, 255));
    motorEsquerdo.run(BACKWARD);
  } else {
    motorEsquerdo.run(RELEASE);
  }

  // Motor direito
  if (velDir > 0) {
    motorDireito.setSpeed(min(velDir, 255));
    motorDireito.run(FORWARD);
  } else if (velDir < 0) {
    motorDireito.setSpeed(min(-velDir, 255));
    motorDireito.run(BACKWARD);
  } else {
    motorDireito.run(RELEASE);
  }
}

void setup() {
  Serial.begin(9600);
  motorEsquerdo.setSpeed(0);
  motorDireito.setSpeed(0);
  motorEsquerdo.run(RELEASE);
  motorDireito.run(RELEASE);
}

void loop() {
  int ldrEsq = analogRead(PIN_LDR_ESQ);
  int ldrDir = analogRead(PIN_LDR_DIR);
  int diff = ldrEsq - ldrDir;

  Serial.print("Sensor Esquerdo: ");
  Serial.print(ldrEsq);
  Serial.print(" | Sendor Direito: ");
  Serial.print(ldrDir);
  
  Serial.print(" | Diferenca: ");
  Serial.println(diff);

  if (abs(diff) <= ZONA_MORTA) {
    // Luz equilibrada: segue em frente
    mover(VEL_BASE, VEL_BASE);
  } else if (diff > ZONA_MORTA) {
    // Mais luz à esquerda: curva para a esquerda
    int ajuste = min(abs(diff) / 2, VEL_BASE);
    mover(VEL_BASE - ajuste, VEL_BASE);
  } else {
    // Mais luz à direita: curva para a direita
    int ajuste = min(abs(diff) / 2, VEL_BASE);
    mover(VEL_BASE, VEL_BASE - ajuste);
  }

  delay(50);
}