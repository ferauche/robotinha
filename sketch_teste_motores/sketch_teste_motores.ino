#include "AFMotor_R4.h"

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
  // Frente (2 segundos)
  mover(200, 200);
  delay(2000);

  //Parar (roda livre / coast)
  mover(0, 0);
  delay(3000);

  //Virar à esquerda (reduz/inverte o lado esquerdo)
  mover(-160, 200);
  delay(3000);

  //Parar (roda livre / coast)
  mover(0, 0);
  delay(3000);

  // Virar à direita
  mover(200, -160);
  delay(3000);

}