# robotinha

Projeto de robô seguidor de linha desenvolvido para a disciplina de **Sistemas Embarcados e IoT** e para competição de robótica da **ETEC Dr. Ruth Cardoso**. O repositório reúne sketches modulares para validação de hardware, calibração de sensores e controle de movimentação, além de um cenário de simulação no **Velxio**.

* **Simulador online (Velxio):** [robo-seguidor-de-linha-com-arduino](https://velxio.dev/thiago-ferauche/robo-seguidor-de-linha-com-arduino)

## Estrutura do repositório

Com base na organização atual do projeto:

```text
ROBOTINHA/
├── sketch_seguidor_linha/
│   └── sketch_seguidor_linha.ino
├── sketch_teste_motores/
│   └── sketch_teste_motores.ino
├── sketch_teste_sensor_ldr.ino/
│   └── sketch_teste_sensor_ldr.ino.ino   # Atenção: extensão duplicada no nome
├── velxio/
│   └── robo-seguidor-de-linha-com-arduino.vlx
└── .gitignore
```

> **Nota de organização:** Na IDE do Arduino, cada pasta de sketch precisa conter um arquivo `.ino` com o mesmo nome da pasta. Vale renomear `sketch_teste_sensor_ldr.ino/sketch_teste_sensor_ldr.ino.ino` para `sketch_teste_sensor_ldr/sketch_teste_sensor_ldr.ino` (ou ajustar o nome da pasta) para evitar conflitos na compilação.

## Descrição dos módulos

* **`sketch_seguidor_linha/`**: Firmware principal de navegação autônoma, responsável por ler os sensores, calcular a correção de trajetória e acionar os motores.
* **`sketch_teste_motores/`**: Rotina isolada para validar sentido de giro, PWM/velocidade e funcionamento do driver de motores antes de integrar à pista.
* **`sketch_teste_sensor_ldr.ino/`**: Sketch de diagnóstico para leitura analógica/digital dos sensores LDR, útil para mapear limiares entre linha e fundo em diferentes iluminações.
* **`velxio/robo-seguidor-de-linha-com-arduino.vlx`**: Cena/projeto de simulação para testar lógica e ligações iniciais sem depender exclusivamente da bancada física. Disponível online em [velxio.dev/thiago-ferauche/robo-seguidor-de-linha-com-arduino](https://velxio.dev/thiago-ferauche/robo-seguidor-de-linha-com-arduino).

## Hardware e pré-requisitos (a confirmar)

Ajuste esta seção conforme a montagem final da sua equipe:

* **Microcontrolador:** Arduino Uno (ou placa compatível)
* **Acionamento:** Ponte H / shield de motores (ex.: L293D ou L298N)
* **Sensores:** Matriz de LDRs (com resistores de pull-down/divisor de tensão)
* **Alimentação:** Bateria/pack compatível com motores e lógica (com terras comuns)
* **Ambiente de desenvolvimento:** Arduino IDE (ou `arduino-cli`) e simulador **Velxio**

## Como executar e validar

1. **Simulação inicial:** Abra o projeto online em [Velxio](https://velxio.dev/thiago-ferauche/robo-seguidor-de-linha-com-arduino) ou carregue `velxio/robo-seguidor-de-linha-com-arduino.vlx` no simulador para conferir o comportamento básico do circuito e da lógica.
2. **Teste de sensores:** Carregue o sketch de LDR, abra o *Serial Monitor* e registre os valores sobre a linha e sobre a superfície clara.
3. **Teste de motores:** Execute `sketch_teste_motores.ino` com o robô elevado (rodas fora do chão) para confirmar polaridade e PWM.
4. **Execução na pista:** Envie `sketch_seguidor_linha.ino`, ajuste os limiares/ganhos de controle e faça baterias curtas de calibração.

## Roadmap / Próximos passos

* [ ] Padronizar nomes de pastas e arquivos `.ino` (especialmente o sketch de LDR).
* [ ] Documentar o pinout exato (portas digitais, entradas analógicas e canais PWM) e anexar um esquema/foto da montagem.
* [ ] Registrar calibração de iluminação ambiente e parâmetros de curva para a competição.
* [ ] Avaliar telemetria/IoT (ex.: logs seriais ou módulo complementar, se permitido pelo regulamento).

## Contexto acadêmico e competição

Projeto elaborado no âmbito de **Sistemas Embarcados e IoT** com foco em prototipagem incremental, testes unitários de periféricos e aplicação prática para a competição de robótica da **ETEC Dr. Ruth Cardoso**.
