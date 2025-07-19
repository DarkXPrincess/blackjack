#include "crupier.h"
#include <iostream>

/**
 * @file crupier.cpp
 * @brief Implementa las acciones del Crupier.
 */

/**
 * @brief El Crupier recibe una carta y la añade a su mano.
 * Al igual que el jugador, esta función simplemente pasa la carta
 * a su objeto 'Mano'.
 * @param c La carta recibida.
 */
void Crupier::recibirCarta(Carta c) {
    this->mano.calcular_Mano(c);
}

/**
 * @brief Implementa el turno automático del Crupier.
 * La regla del Blackjack es que el crupier debe pedir carta si su mano
 * vale 16 o menos, y debe plantarse con 17 o más.
 * @param mazo El mazo del juego, del cual tomará cartas.
 */
void Crupier::jugar(Mazo& mazo) {
    std::cout << "\n--- Turno del Crupier ---" << std::endl;
    mostrarMano(true); // Al iniciar su turno, muestra su carta oculta.

    // Bucle: mientras el valor de la mano sea menor a 17, sigue pidiendo.
    while (this->mano.getValue() < 17) {
        std::cout << "El Crupier pide carta..." << std::endl;
        recibirCarta(mazo.repartir()); // Toma una carta del mazo.
        mostrarMano(true); // Muestra la mano actualizada.
    }
    std::cout << "El Crupier se planta con un valor de " << this->mano.getValue() << "." << std::endl;
}

/**
 * @brief Muestra la mano del crupier.
 * Añade una etiqueta "Mano del Crupier: " para diferenciarla de la del jugador.
 * @param mostrarTodas Si debe mostrar todas las cartas o mantener una oculta.
 */
void Crupier::mostrarMano(bool mostrarTodas) const {
    std::cout << "Mano del Crupier: ";
    this->mano.mostrarMano(mostrarTodas);
}

/**
 * @brief Devuelve una referencia constante a la mano del crupier.
 * Esto permite que la clase 'Juego' pueda leer el valor de la mano del crupier
 * para determinar quién gana.
 * @return La mano del crupier.
 */
const Mano& Crupier::getMano() const {
    return this->mano;
}