#include "mazo.h"
#include "carta.h" 
#include <vector>
#include <string>
#include <algorithm> // Necesario para la función std::shuffle (barajar).
#include <random>    // Necesario para el generador de números aleatorios.
#include <chrono>    // Necesario para obtener una "semilla" aleatoria basada en el tiempo.

/**
 * @file mazo.cpp
 * @brief Implementación de la lógica para el Mazo de cartas.
 */

/**
 * @brief Constructor del Mazo.
 * Este código se ejecuta una vez cuando creamos un objeto Mazo.
 * Su trabajo es llenar el vector 'cartas' con las 52 cartas estándar.
 */
Mazo::Mazo() {
    this->cartaActual = 0; // Al inicio, no se ha repartido ninguna carta.
    
    // Creamos las plantillas para las figuras y valores de las cartas.
    std::string figuras[] = {"2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K", "A"};
    int valores[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 10, 10, 11}; // El As inicia valiendo 11.

    // Un bucle anidado para crear las 4 pintas de cada una de las 13 figuras.
    for (int i = 0; i < 4; ++i) { // 4 pintas (corazones, picas, etc.)
        for (int j = 0; j < 13; ++j) { // 13 figuras/valores
            // Creamos una nueva carta y la añadimos al final del mazo.
            this->cartas.push_back(Carta(valores[j], figuras[j]));
        }
    }
}

/**
 * @brief Baraja el mazo para que las cartas queden en orden aleatorio.
 */
void Mazo::barajar() {
    // Obtenemos una "semilla" única basada en el reloj del sistema.
    // Esto asegura que cada vez que barajemos, el orden sea diferente y no predecible.
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    
    // Usamos la función 'shuffle' de la librería <algorithm> para reordenar el vector 'cartas'.
    std::shuffle(this->cartas.begin(), this->cartas.end(), std::default_random_engine(seed));
    
    // Después de barajar, reiniciamos el contador para empezar a repartir desde el principio.
    this->cartaActual = 0;
}

/**
 * @brief Reparte una carta del mazo.
 * @return La siguiente carta disponible.
 */
Carta Mazo::repartir() {
    // Verificamos si todavía quedan cartas por repartir en el mazo actual.
    if (cartaActual < cartas.size()) {
        // Devolvemos la carta actual y luego incrementamos el índice para la próxima vez.
        // El '++' después de la variable significa que el incremento ocurre después de devolver el valor.
        return this->cartas[cartaActual++];
    }
    
    // Si ya no quedan cartas, barajamos de nuevo automáticamente y repartimos la primera.
    // Esto evita que el juego se detenga si se usan todas las cartas.
    barajar();
    return this->cartas[cartaActual++];
}

/**
 * @brief Nos dice cuántas cartas quedan en el mazo sin repartir.
 * @return El número de cartas restantes.
 */
int Mazo::restantes() const {
    // Es una simple resta entre el tamaño total del mazo y las cartas que ya se han repartido.
    return this->cartas.size() - this->cartaActual;
}