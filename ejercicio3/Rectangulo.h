#ifndef EJERCICIO3_RECTANGULO_H
#define EJERCICIO3_RECTANGULO_H
#include <iostream>
#include "Figura.h"
using namespace std;

class Rectangulo : public Figura{
private:
    double base;
    double altura;
public:
    Rectangulo(double b, double a);
    double area() override;
};

#endif //EJERCICIO3_RECTANGULO_H