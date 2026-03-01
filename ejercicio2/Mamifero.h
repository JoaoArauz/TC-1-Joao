#ifndef EJERCICIO2_MAMIFERO_H
#define EJERCICIO2_MAMIFERO_H
#include "Animal.h"
#include <iostream>
using namespace std;

class Mamifero : public Animal{
public:
    void haceSonido() override;
};

#endif //EJERCICIO2_MAMIFERO_H