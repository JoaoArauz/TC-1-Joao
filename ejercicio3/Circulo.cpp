#include "Circulo.h"

Circulo::Circulo(double r) {
    radio = r;
}

double Circulo::area() {
    return 3.1416 * radio * radio;
}