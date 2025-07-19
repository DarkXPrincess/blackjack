#ifndef MANO_H
#define MANO_H

#include <vector>
#include "carta.h"

/**
 * @file mano.h
 * @brief Define la clase Mano, que representa la colección de cartas de un jugador o del crupier.
 * Funciona como un contenedor para los objetos de tipo Carta.
 */
class Mano {
private:
    // Usamos un vector de Cartas para almacenar las cartas que componen la mano.
    // Es privado para que solo se pueda modificar a través de los métodos de la clase.
    std::vector<Carta> cartas;

public:
    /**
     * @brief Añade una carta a la mano.
     * Aunque se llama 'calcular_Mano', su función principal es agregar una nueva carta.
     * @param c La carta que se va a añadir.
     */
    void calcular_Mano(Carta c);

    /**
     * @brief Calcula y devuelve el valor total de las cartas en la mano.
     * @return El puntaje de la mano, manejando los Ases de forma especial.
     */
    int getValue() const;

    /**
     * @brief Devuelve el número de cartas que hay en la mano.
     * Nota: El nombre 'AñadirCarta' puede ser confuso; esta función no añade, sino que cuenta.
     * @return La cantidad de cartas.
     */
    int AñadirCarta() const;

    /**
     * @brief Muestra las cartas de la mano en la consola.
     * @param mostrarTodas Un booleano para decidir si se muestra la primera carta o no.
     */
    void mostrarMano(bool mostrarTodas) const;

    /**
     * @brief Vacía la mano de todas sus cartas.
     * Esencial para preparar la mano para una nueva ronda.
     */
    void limpiar(); 
};

#endif // MANO_H