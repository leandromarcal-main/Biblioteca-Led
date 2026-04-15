//piscar led repetidas vezes e com frequencia.

#include <Arduino.h>
#include "LED.h"


Led led1(42);

void setup()
{
    led1.piscar(2, 15);
}

void loop()
{
    led1.update();
}