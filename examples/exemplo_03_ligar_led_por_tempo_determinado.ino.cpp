//pisca o led após pressionado e por um determinado tempo.

#include <Arduino.h>
#include "LED.h"

#include <Arduino.h>
#include "LED.h"

const uint8_t pinBotao = 0;

// Cria o objeto LED no pino 13
Led led1(42);

bool estadoAnteriorBotao = HIGH;

void setup()
{
    pinMode(pinBotao, INPUT_PULLUP);
}

void loop()
{
    bool estadoAtualBotao = digitalRead(pinBotao);

    
    if (estadoAnteriorBotao == HIGH && estadoAtualBotao == LOW)
    {
        
        led1.ligar(3000);
    }

    estadoAnteriorBotao = estadoAtualBotao;

   
    led1.update();
}