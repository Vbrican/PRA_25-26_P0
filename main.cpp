#include <iostream>
#include "BrazoRobotico.h"

static void mostrarEstado(const BrazoRobotico& b, const char* titulo) {
    std::cout << "\n" << titulo << "\n";
    std::cout << "Posicion (x, y, z): ("
              << b.getX() << ", " << b.getY() << ", " << b.getZ() << ")\n";
    std::cout << "Sujetando objeto: " << std::boolalpha << b.estaSujetando() << "\n";
}

int main() {
    BrazoRobotico brazo;  // (0,0,0) y no sujeta nada por defecto
    mostrarEstado(brazo, "Estado inicial");

    brazo.mover(10.0, 5.0, 2.5);
    mostrarEstado(brazo, "Despues de mover a (10, 5, 2.5)");

    brazo.coger();
    mostrarEstado(brazo, "Despues de coger()");

    brazo.mover(20.0, 0.0, 7.0);
    mostrarEstado(brazo, "Despues de mover a (20, 0, 7)");

    brazo.soltar();
    mostrarEstado(brazo, "Despues de soltar()");

    return 0;
}

