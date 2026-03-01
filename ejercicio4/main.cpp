#include <iostream>
#include "Vehiculo.h"
#include "Automovil.h"
using namespace std;

int main(){
    Vehiculo* v = new Automovil;;
    Automovil* a = dynamic_cast<Automovil*>(v);

    if (a != nullptr) {
        cout << "Funciono el downcast" << endl;
        a->bocina();
    }
    else {
        cout << "Fallo el downcast" << endl;
    }

    delete v;

    return 0;
}