#include "Rectangulo.h"

Rectangulo::Rectangulo(double b, double a) {
    base = b;
    altura = a;
}

double Rectangulo::area() {
    return base * altura;
}