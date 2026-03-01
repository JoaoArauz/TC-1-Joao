#ifndef EJERCICIO3_FIGURA_H
#define EJERCICIO3_FIGURA_H
#include <iostream>
using namespace std;

class Figura{
public:
    virtual double area() = 0;
    virtual ~Figura() {};
};

#endif //EJERCICIO3_FIGURA_H