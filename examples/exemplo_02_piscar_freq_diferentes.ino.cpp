//piscar dois leds com frequencia e repetidas vezes.

#include <Arduino.h>
#include "LED.h"

// Cria o objeto LED no pino
Led led1(42);
Led led2(35);

void setup()
{
    //Faz o led piscar por frequencia
    led1.piscar(2, 15);
    led2.piscar(4,30);
}

void loop()
{
    //Atualiza o estado do Led
    led1.update();
    led2.update();
}