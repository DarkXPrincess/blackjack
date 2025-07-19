#ifndef MAZO_H
#define MAZO_H

#include <vector>
#include "carta.h"

/**
 * @file mazo.h
 * @brief Define la clase Mazo, responsable de gestionar el conjunto de cartas del juego.
 */
class Mazo {
private:
    // Un vector que contendrá todas las cartas del mazo (normalmente 52).
    std::vector<Carta> cartas; 
    
    // Un índice para saber cuál es la siguiente carta a repartir.
    // Así no repartimos la misma carta dos veces.
    int cartaActual;

public:
    /**
     * @brief Constructor del Mazo.
     * Se encarga de crear un mazo estándar de 52 cartas.
     */
    Mazo();

    /**
     * @brief Baraja las cartas del mazo en un orden aleatorio.
     */
    void barajar();

    /**
     * @brief Reparte la siguiente carta disponible del mazo.
     * @return La carta que está en la parte superior del mazo.
     */
    Carta repartir();

    /**
     * @brief Devuelve el número de cartas que aún no se han repartido.
     * @return La cantidad de cartas restantes.
     */
    int restantes() const;
};

#endif // MAZO_H