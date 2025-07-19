#ifndef CARTA_H
#define CARTA_H

#include <string>

/**
 * @file carta.h
 * @brief Define la estructura de una carta de juego.
 * * Una carta tiene un valor numérico (para los cálculos del juego)
 * y una figura (que es lo que se muestra al jugador, como "A", "K", "7").
 */
class Carta {
private:
    int valor; // Para guardar el valor numérico (ej: el As vale 11, la K vale 10).
    std::string figura; // Para guardar el símbolo de la carta (ej: "A", "K", "Q").

public:
    /**
     * @brief Constructor para crear un nuevo objeto Carta.
     * @param v El valor que tendrá la carta.
     * @param f La figura que se mostrará.
     */
    Carta(int v, std::string f);

    /**
     * @brief Método para obtener el valor numérico de la carta.
     * @return El valor de la carta. Es 'const' porque no debe modificar nada.
     */
    int getValor() const;

    /**
     * @brief Método para obtener la figura de la carta.
     * @return La figura en formato de texto. Es 'const' porque no modifica nada.
     */
    std::string getFigura() const;
};

#endif // CARTA_H