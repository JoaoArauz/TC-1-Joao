#ifndef EJERCICIO2_PERRO_H
#define EJERCICIO2_PERRO_H
#include "Mamifero.h"
#include <iostream>
using namespace std;

class Perro : public Mamifero{
public:
    void haceSonido() override;
};

#endif //EJERCICIO2_PERRO_H