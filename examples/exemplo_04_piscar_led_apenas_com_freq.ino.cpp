//piscar continuamente apenas com frequencia.


#include <Arduino.h>
#include "LED.h"

// Cria o objeto LED no pino
Led ledA(35);

void setup()
{
    // Inicia o LED piscando a 2 Hz
    ledA.piscar(2.0f);
}

void loop()
{
    // Atualiza o estado do LED a cada ciclo do loop
    // Deve ser chamado sempre para o piscar funcionar
    ledA.update();
}