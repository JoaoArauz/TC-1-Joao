#include <iostream>
#include "Animal.h"
#include "Mamifero.h"
#include "Perro.h"

using namespace std;

int main() {

    cout << "Caso 1" << endl;
    Animal* pAnimal1 = new Perro();

    Perro* pPerro1 = dynamic_cast<Perro*>(pAnimal1);

    if (pPerro1 != nullptr) {
        cout << "Funciono el downcast" << endl;
        pPerro1->ladrar();
    }
    else {
        cout << "Fallo el downcast" << endl;
    }

    delete pAnimal1;

    cout << endl;

    cout << "Caso 2" << endl;
    Animal* pAnimal2 = new Mamifero();

    Perro* pPerro2 = dynamic_cast<Perro*>(pAnimal2);

    if (pPerro2 != nullptr) {
        cout << "Funciono el downcast" << endl;
        pPerro2->ladrar();
    }
    else {
        cout << "Fallo el downcast" << endl;
    }

    delete pAnimal2;

    return 0;
}