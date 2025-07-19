#include "jugador.h"
#include <iostream>
#include <limits> // Necesario para limpiar el buffer de entrada (cin).

/**
 * @file jugador.cpp
 * @brief Implementación de las funcionalidades del Jugador.
 */

/**
 * @brief Constructor del Jugador. Usa la lista de inicialización para ser eficiente.
 * @param n Nombre del jugador.
 * @param f Cantidad inicial de fichas.
 */
Jugador::Jugador(std::string n, int f) : nombre(n), fichas(f), apuesta(0) {}

/**
 * @brief El jugador realiza una apuesta.
 * Primero, se asegura de que la apuesta sea válida (mayor que cero y
 * que el jugador tenga suficientes fichas).
 * @param cantidad La cantidad a apostar.
 */
void Jugador::apostar(int cantidad) {
    if (cantidad > 0 && cantidad <= this->fichas) {
        this->apuesta = cantidad;
        std::cout << this->nombre << " apuesta " << cantidad << " fichas." << std::endl;
    } else {
        std::cout << "Apuesta inválida. No tienes suficientes fichas o el valor es incorrecto." << std::endl;
        this->apuesta = 0; // Si es inválida, la apuesta se anula.
    }
}

/**
 * @brief Gestiona la decisión del jugador de pedir carta o plantarse.
 * Muestra la mano actual y pregunta al usuario qué quiere hacer.
 * @return true si el jugador decide pedir, false si decide plantarse.
 */
bool Jugador::decidir() const {
    char eleccion;
    while (true) { // Un bucle infinito hasta que el usuario dé una respuesta válida.
        std::cout << this->nombre << ", tu mano es: ";
        this->mano.mostrarMano(true); // Mostramos la mano completa del jugador.
        std::cout << "¿Quieres (p)edir otra carta o (q)uedarte? ";
        std::cin >> eleccion;

        if (eleccion == 'p' || eleccion == 'P') {
            return true; // El jugador quiere otra carta.
        } else if (eleccion == 'q' || eleccion == 'Q') {
            return false; // El jugador se planta.
        } else {
            // Si el usuario escribe algo inválido, limpiamos el 'cin' para evitar errores
            // en la siguiente lectura y le pedimos que lo intente de nuevo.
            std::cout << "Opción no válida. Inténtalo de nuevo." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

/**
 * @brief El jugador recibe una carta y la añade a su mano.
 * Esta función es un intermediario: simplemente llama a la función de la mano
 * que hace el trabajo real.
 * @param c La carta a añadir.
 */
void Jugador::recibirCarta(Carta c) {
    this->mano.calcular_Mano(c);
}

/**
 * @brief Devuelve una referencia constante a la mano del jugador.
 * Sirve para que otras partes del juego, como la clase Juego, puedan
 * ver la mano del jugador sin poder modificarla.
 * @return La mano del jugador.
 */
const Mano& Jugador::getMano() const {
    return this->mano;
}

/**
 * @brief Devuelve el nombre del jugador.
 * @return El nombre del jugador.
 */
std::string Jugador::getNombre() const {
    return this->nombre;
}

// --- Implementación de los métodos que eran conceptuales ---

bool Jugador::pedir_Cartas() const {
    // La lógica real está en el método 'decidir'. Este es solo un remanente.
    return true; 
}

void Jugador::quedarse() {
    // La acción de plantarse se gestiona en 'decidir'. Esto solo imprime un mensaje.
    std::cout << this->nombre << " se planta." << std::endl;
}