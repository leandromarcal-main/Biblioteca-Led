#ifndef LED_h
#define LED_h

#include <Arduino.h>

/**
 * @class Led
 * @brief Classe para controle não bloqueante de um LED.
 * Permite ligar, desligar, ligar por tempo determinado,
 * piscar continuamente e piscar por quantidade definida.
 * 
 * @note O método update() deve ser chamado continuamente dentro do loop(). 
 */
class Led
{
private:
    uint8_t pino;
    bool estado; // atributo
    bool desligarPorTempo = false;
    uint32_t desligarNoMomento;

    uint32_t tempoAnteriorPiscar;
    uint32_t tempoEspera;
    bool estadoPiscar;
    uint16_t repeticoes;

    /**
     * @brief Processa a lógica de piscada do LED.
     */
    void funcaoPiscar();
    
    /**
     * @brief Processa o desligamento temporizado.
     */
    void funcaoDesligamento();

public:
/**
 * @brief Constroi um objeto Led.
 * @param pin Número do pino digital onde o LED está conectado.
 */
    Led(uint8_t pin);

    /**
     * @brief liga o LED continuamente.
     */

    void ligar();

    /**
     * @brief Liga o Led por um tempo determinado.
     * @param tempoLigado_mds Tempo, em milissegundos, que o Led ficará ligado.
     */
    void ligar(uint32_t tempoLigado_ms);

    /**
     * @brief Desliga o LED e cancela os modos automáticos.
     */
    void desligar();

/**
 * @brief Inicia a piscada contínua com 1 Hz.
 */
    void piscar();

/**
 * @brief Pisca o LED em frequencia determinada.
 */
    void piscar(float frequencia);

    /**
     * @brief Pisca o Led uma quantidade definidade de vezes.
     * @param frequencia Frequência de piscada em hertz.
     * @param repeticoes Quantidade de piscadas completas.
     */
    void piscar(float frequencia, uint16_t repeticoes);

    /**
     * @brief Pega o estado do Led.
     */
    bool getEstado();

    /**
     * @brief Pega o pino.
     */
    uint8_t getPino();

    /**
     * @brief Define manualmente o estado do Led.
     * @param estado true para ligado, false para desligado.
     */
    void setEstado(bool estado);

/**
 * @brief Altera o estado do LED.
 */
    void alternar();

    /**
     * @brief Verifica atualizações do código.
     */
    void update();
};

#endif
