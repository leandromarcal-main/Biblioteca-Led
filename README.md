# Biblioteca LED
Biblioteca simples para controle não bloqueante de LED com Arduino e ESP32.

A classe `Led` permite:

- piscar o LED continuamente
- ligar dois LEDS com freq diferentes
- ligar o LED por um tempo determinado
- piscar o LED apenas por frequencia
- piscas múltiplos LEDS

O funcionamento é não bloqueante, usando `millis()`.
Por isso, o método `update()` deve ser chamado repetidamente dentro do `loop()`.

## Estrutura da biblioteca

---

```text
LED/
├── library.json
├── README.md
├── LICENSE
├── src/
│   ├── LED.h
│   └── LED.cpp
└── examples/