#include "juego.h"
#include "jugador.h" 
#include "crupier.h" 
#include "mazo.h"    
#include <iostream>

/**
 * @file juego.cpp
 * @brief Implementación de la clase Juego.
 * Aquí se debería desarrollar la lógica principal del Blackjack.
 */

/**
 * @brief Agrega un jugador a la lista de jugadores de la partida.
 * @param j El jugador que se va a añadir.
 */
void Juego::agregarJugador(Jugador j) {
    this->jugadores.push_back(j);
}

/**
 * @brief Inicia una ronda del juego.
 * Esta función está vacía, pero aquí iría la lógica principal:
 * 1. Barajar el mazo (this->mazo.barajar()).
 * 2. Pedir apuestas a cada jugador.
 * 3. Repartir dos cartas a cada jugador y al crupier.
 * 4. Iniciar el turno de cada jugador.
 * 5. Jugar el turno del crupier.
 * 6. Llamar a Ganador() para determinar los resultados.
 */
void Juego::iniciarJuego() {
    // Esta función necesita ser implementada.
    std::cout << "Iniciando juego... (Función no implementada)" << std::endl;
}

/**
 * @brief Determina quién ganó la ronda.
 * Esta función está vacía. Su lógica debería ser:
 * 1. Obtener el valor de la mano del crupier.
 * 2. Para cada jugador:
 * a. Obtener el valor de su mano.
 * b. Comparar con el crupier para ver si gana, pierde o empata.
 * c. Ajustar las fichas del jugador según el resultado y su apuesta.
 */
void Juego::Ganador() {
    // Esta función necesita ser implementada.
}

/**
 * @brief Prepara el juego para la siguiente ronda.
 * Esta función está vacía. Debería hacer lo siguiente:
 * 1. Limpiar la mano de cada jugador (jugador.mano.limpiar()).
 * 2. Limpiar la mano del crupier (crupier.mano.limpiar()).
 * 3. Opcionalmente, verificar si el mazo necesita ser re-barajado.
 */
void Juego::reiniciar() {
    // Esta función necesita ser implementada.
}