#include "mbed.h"                 // Inclui a biblioteca principal do mbed (timers, GPIO, delays, etc.)

#define WATCHDOG_TIMEOUT 5000     // Define o tempo máximo (em ms) sem sinal de vida antes de considerar falha

Timer systemTimer;                // Cria um objeto Timer para contar o tempo desde que o sistema iniciou
uint32_t last_heartbeat = 0;      // Armazena o instante do último "heartbeat" (sinal de que o sistema está vivo)

void feed_watchdog() {            // Função responsável por "alimentar" o watchdog
    last_heartbeat = systemTimer.read_ms(); // Atualiza o tempo do último heartbeat com o tempo atual do sistema
}

int main() {                      // Função principal do programa (ponto de entrada em sistemas embarcados)

    systemTimer.start();          // Inicia o contador de tempo do sistema
    feed_watchdog();              // Alimenta o watchdog logo no início para evitar falso erro

    while (true) {                // Loop infinito (programas embarcados nunca finalizam)
        
        uint32_t now = systemTimer.read_ms(); // Lê o tempo atual em milissegundos desde o start do timer

        if (now - last_heartbeat < WATCHDOG_TIMEOUT) { 
            // Verifica se o tempo desde o último heartbeat é menor que o tempo limite

            thread_sleep_for(1000); // Pausa o sistema por 1 segundo (simula execução normal)
            feed_watchdog();        // Atualiza o heartbeat indicando que o sistema continua saudável
        } 
        else { 
            // Esse bloco é executado se o watchdog detectar uma falha (timeout excedido)

            last_heartbeat = now;   // Simula uma recuperação do sistema (em hardware real seria um reset)
        }
    }
}

