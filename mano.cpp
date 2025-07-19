#include "mano.h"
#include "carta.h" 
#include <iostream>

/**
 * @file mano.cpp
 * @brief Implementación de la lógica para manejar la mano de un participante.
 */

/**
 * @brief Añade una carta a la mano.
 * El nombre original "calcular_Mano" podía ser confuso. En realidad, esta función
 * simplemente agrega la carta que recibe al vector de cartas de la mano.
 * @param c La carta que se va a añadir.
 */
void Mano::calcular_Mano(Carta c) {
    // 'push_back' es la función de los vectores para añadir un elemento al final.
    this->cartas.push_back(c);
}

/**
 * @brief Calcula y devuelve el valor total de la mano.
 * Esta es la parte más importante: suma los valores de las cartas
 * y maneja el caso especial de los Ases (que pueden valer 11 o 1).
 * @return El valor total de la mano.
 */
int Mano::getValue() const {
    int valorTotal = 0;
    int numAses = 0; // Necesitamos contar los Ases para ajustar el puntaje.

    // Recorremos cada carta en nuestro vector 'cartas'.
    for (const Carta& carta : this->cartas) {
        valorTotal += carta.getValor(); // Sumamos su valor.
        if (carta.getFigura() == "A") {
            numAses++; // Si es un As, lo contamos por separado.
        }
    }

    // Si nos pasamos de 21 y tenemos Ases, podemos cambiar el valor de un As de 11 a 1.
    // Esto lo hacemos restando 10 al total.
    while (valorTotal > 21 && numAses > 0) {
        valorTotal -= 10;
        numAses--; // Disminuimos el contador de Ases que podemos usar.
    }
    return valorTotal;
}

/**
 * @brief Devuelve cuántas cartas hay en la mano.
 * El nombre original "AñadirCarta" era confuso, ya que esta función no añade,
 * sino que cuenta las cartas existentes.
 * @return El número de cartas en la mano.
 */
int Mano::AñadirCarta() const {
    return this->cartas.size(); // 'size()' nos da el tamaño del vector.
}

/**
 * @brief Muestra las cartas de la mano en la consola.
 * @param mostrarTodas Un booleano para decidir si se muestra la primera carta
 * o se mantiene oculta (como en el caso del Crupier al inicio).
 */
void Mano::mostrarMano(bool mostrarTodas) const {
    if (cartas.empty()) {
        std::cout << "[Mano Vacía]" << std::endl;
        return;
    }

    if (mostrarTodas) {
        // Si hay que mostrar todo, recorremos e imprimimos la figura de cada carta.
        for (const Carta& carta : this->cartas) {
            std::cout << carta.getFigura() << " ";
        }
    } else {
        // Si no, ocultamos la primera y mostramos el resto.
        std::cout << "[Carta Oculta] ";
        for (size_t i = 1; i < cartas.size(); ++i) {
            std::cout << cartas[i].getFigura() << " ";
        }
    }
    // Al final, siempre mostramos el valor total de la mano.
    std::cout << "(Valor: " << getValue() << ")" << std::endl;
}

/**
 * @brief Limpia la mano, eliminando todas las cartas.
 * Esto es útil para reiniciar la mano al final de una ronda.
 */
void Mano::limpiar() {
    cartas.clear(); // 'clear()' vacía el vector.
}