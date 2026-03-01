#ifndef EJERCICIO3_CIRCULO_H
#define EJERCICIO3_CIRCULO_H
#include <iostream>
#include "Figura.h"
using namespace std;

class Circulo : public Figura{
private:
    double radio;
public:
    Circulo(double r);
    double area() override;
};

#endif //EJERCICIO3_CIRCULO_H