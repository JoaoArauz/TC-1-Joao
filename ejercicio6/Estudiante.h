#ifndef EJERCICIO6_ESTUDIANTE_H
#define EJERCICIO6_ESTUDIANTE_H
#include <iostream>
using namespace std;

class Curso;

class Estudiante {
private:
    string nombre;
    Curso* curso;

public:
    Estudiante(string n);
    void asignarCurso(Curso* c);
    void mostrar();
};

#endif //EJERCICIO6_ESTUDIANTE_H