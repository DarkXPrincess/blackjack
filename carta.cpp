#include "carta.h"

/**
 * @file carta.cpp
 * @brief Aquí se implementan las funciones de la clase Carta.
 */

/**
 * @brief Constructor de la clase Carta.
 * Usamos una "lista de inicialización" (lo que va después de los dos puntos)
 * porque es una forma más directa y eficiente de asignar los valores iniciales.
 * @param v El valor numérico de la carta.
 * @param f La figura o nombre de la carta.
 */
Carta::Carta(int v, std::string f) : valor(v), figura(f) {
    // El cuerpo del constructor se queda vacío porque ya hicimos todo
    // en la lista de inicialización de arriba.
}

/**
 * @brief Devuelve el valor numérico que le asignamos a la carta.
 * @return El valor de la carta.
 */
int Carta::getValor() const {
    // 'this->' se usa para ser explícito y decir que 'valor' es un miembro de esta clase.
    return this->valor;
}

/**
 * @brief Devuelve la figura (el texto) que representa la carta.
 * @return La figura de la carta como un string.
 */
std::string Carta::getFigura() const {
    // 'this->' también se usa aquí para mayor claridad.
    return this->figura;
}