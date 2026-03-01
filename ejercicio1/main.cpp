#include <iostream>
#include "Vehiculo.h"
#include "Automovil.h"
using namespace std;

int main(){
    Automovil miAutomovil;

    Vehiculo* p = &miAutomovil;

    p->identificacion();

    return 0;
}
