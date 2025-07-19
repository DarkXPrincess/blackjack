#ifndef JUGADOR_H
#define JUGADOR_H

#include <string>
#include "mano.h" // El jugador necesita una mano para jugar.

/**
 * @file jugador.h
 * @brief Define al Jugador, sus propiedades y las acciones que puede realizar.
 */
class Jugador {
private:
    std::string nombre; // Nombre del jugador.
    int fichas;         // Cantidad de fichas para apostar.
    Mano mano;          // La mano de cartas del jugador.
    int apuesta;        // La apuesta actual en la ronda.

public:
    /**
     * @brief Constructor para un nuevo Jugador.
     * @param n El nombre que tendrá el jugador.
     * @param f La cantidad de fichas iniciales.
     */
    Jugador(std::string n, int f);

    /**
     * @brief Define la cantidad de fichas que el jugador quiere apostar.
     * @param cantidad La cantidad a apostar.
     */
    void apostar(int cantidad);

    /**
     * @brief Permite al jugador decidir si pide otra carta o se planta.
     * @return Devuelve 'true' si el jugador pide carta, 'false' si se planta.
     */
    bool decidir() const;

    // --- Métodos de apoyo para que el juego funcione ---

    /**
     * @brief Añade una carta a la mano del jugador.
     * @param c La carta que se le entrega.
     */
    void recibirCarta(Carta c);

    /**
     * @brief Permite acceder a la mano del jugador para ver sus cartas y valor.
     * @return Una referencia constante a la mano del jugador.
     */
    const Mano& getMano() const;

    /**
     * @brief Obtiene el nombre del jugador.
     * @return El nombre del jugador.
     */
    std::string getNombre() const;

    // --- Métodos conceptuales cuya lógica está en 'decidir' ---
    bool pedir_Cartas() const;
    void quedarse();
};

#endif // JUGADOR_H