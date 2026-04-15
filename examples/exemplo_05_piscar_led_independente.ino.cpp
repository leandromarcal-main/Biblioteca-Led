//Piscar Leds de forma independente.

#include <Arduino.h>
#include "LED.h"

Led ledVermelho(11);
Led ledVerde(12);
Led ledAzul(13);

void setup()
{
    ledVermelho.piscar(1.0f);  // Pisca 1 Hz
    ledVerde.piscar(4.0f);    // Pisca 4 Hz
    ledAzul.ligar(5000);      // Fica ligado por 5 s e depois apaga
}

void loop()
{
    // Cada LED é atualizado de forma independente
    ledVermelho.update();
    ledVerde.update();
    ledAzul.update();
}	