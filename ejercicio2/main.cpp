#include <iostream>
#include "Animal.h"
#include "Mamifero.h"
#include "Perro.h"
using namespace std;

int main(){
    Perro miPerro;

    Mamifero* m = &miPerro;
    Animal* a = &miPerro;

    m->haceSonido();
    a->haceSonido();

    return 0;
}