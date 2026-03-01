#ifndef EJERCICIO4_VEHICULO_H
#define EJERCICIO4_VEHICULO_H
#include <iostream>
using namespace std;

class Automovil;

class Vehiculo{
public:
    virtual void identificacion();
    virtual ~Vehiculo() {};
};

#endif //EJERCICIO4_VEHICULO_H