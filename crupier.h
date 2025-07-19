#ifndef CRUPIER_H
#define CRUPIER_H

#include "mano.h"
#include "mazo.h" // El Crupier necesita el mazo para poder repartirse cartas.

/**
 * @file crupier.h
 * @brief Define al Crupier y su comportamiento automático en el juego.
 */
class Crupier {
private:
    Mano mano; // El Crupier solo necesita una mano, no tiene nombre ni fichas.

public:
    /**
     * @brief Añade una carta a la mano del Crupier.
     * @param c La carta que se le entrega.
     */
    void recibirCarta(Carta c);

    /**
     * @brief Implementa la lógica del turno del Crupier.
     * El Crupier pide cartas automáticamente hasta que su mano sume 17 o más.
     * @param mazo El mazo del juego, de donde tomará las cartas.
     */
    void jugar(Mazo& mazo);

    /**
     * @brief Muestra la mano del Crupier en la consola.
     * @param mostrarTodas Define si se muestra la carta oculta o no.
     */
    void mostrarMano(bool mostrarTodas) const;

    /**
     * @brief Permite acceder a la mano del Crupier para compararla con la del jugador.
     * @return Una referencia constante a la mano del Crupier.
     */
    const Mano& getMano() const;
};

#endif // CRUPIER_H