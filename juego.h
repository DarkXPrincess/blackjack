#ifndef JUEGO_H
#define JUEGO_H

#include <vector>
#include "jugador.h"
#include "crupier.h"
#include "mazo.h"

/**
 * @file juego.h
 * @brief Define la clase Juego, que controla el flujo de una partida de Blackjack.
 * Contiene a todos los participantes y al mazo.
 */
class Juego {
private:
    std::vector<Jugador> jugadores; // Una lista de todos los jugadores.
    Crupier crupier;                // El crupier del juego.
    Mazo mazo;                      // El mazo de cartas.

public:
    /**
     * @brief Añade un nuevo jugador a la partida.
     * @param j El objeto Jugador que se unirá al juego.
     */
    void agregarJugador(Jugador j);

    /**
     * @brief Comienza y gestiona una ronda completa del juego.
     * Incluye repartir cartas, turnos de jugadores y del crupier.
     */
    void iniciarJuego();

    /**
     * @brief Reinicia el estado del juego para una nueva ronda.
     * Principalmente limpia las manos de todos y baraja el mazo.
     */
    void reiniciar();

    /**
     * @brief Determina el ganador de la ronda y ajusta las fichas.
     * Compara la mano de cada jugador con la del crupier.
     */
    void Ganador();
};

#endif // JUEGO_H