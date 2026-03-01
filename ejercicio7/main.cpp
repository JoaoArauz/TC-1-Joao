#include <iostream>
#include "Animal.h"
#include "Mamifero.h"
#include "Perro.h"

using namespace std;

int main() {

    Perro miPerro;

    Animal* pAnimal = &miPerro;

    Mamifero* pMamifero = &miPerro;

    pAnimal->identificacion();
    pMamifero->identificacion();

    return 0;
}