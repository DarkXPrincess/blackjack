#include <iostream>
#include "juego.h"   // Necesitamos el objeto Juego.
#include "jugador.h" // Y el objeto Jugador.

/**
 * @file main.cpp Freddy alexander melo buitrago Veronica andreina granados lopez Alejandro cordoba holguin

 * @brief Punto de entrada del programa de Blackjack.
 * * Este archivo se encarga de crear los objetos principales,
 * iniciar el juego y preguntar al usuario si quiere jugar de nuevo.
 */
int main() {
    // 1. Imprimimos un mensaje de bienvenida para el usuario.
    // Esto crea una buena experiencia de inicio.
    std::cout << "========================================" << std::endl;
    std::cout << "||                                    ||" << std::endl;
    std::cout << "||      BIENVENIDO A BLACKJACK        ||" << std::endl;
    std::cout << "||                                    ||" << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << std::endl;

    // 2. Creamos los objetos que vamos a necesitar.
    Juego miJuego; // El objeto que va a controlar toda la partida.
    Jugador jugador1("Alex", 500); // Un jugador de ejemplo con 500 fichas.
    
    // 3. Añadimos el jugador creado a la partida.
    miJuego.agregarJugador(jugador1);

    char jugarDeNuevo = 's'; // Variable para controlar si se juega otra ronda.

    // 4. Creamos un bucle 'while' para permitir jugar múltiples rondas
    // sin tener que reiniciar el programa.
    while (jugarDeNuevo == 's' || jugarDeNuevo == 'S') {
        
        // 5. Iniciamos una ronda del juego llamando a la función principal.
        miJuego.iniciarJuego();
        
        // Preguntamos al usuario si quiere continuar.
        std::cout << "\n¿Quieres jugar otra ronda? (s/n): ";
        std::cin >> jugarDeNuevo;

        // Si el usuario dice que sí, preparamos todo para la siguiente ronda.
        if (jugarDeNuevo == 's' || jugarDeNuevo == 'S') {
            miJuego.reiniciar();
        }
    }

    // Mensaje de despedida cuando el bucle termina.
    std::cout << "\nGracias por jugar. ¡Vuelve pronto!" << std::endl;

    // 6. El programa termina. 'return 0' indica que todo finalizó correctamente.
    return 0;
}