#ifndef EJERCICIO6_CURSO_H
#define EJERCICIO6_CURSO_H
#include <iostream>
using namespace std;

class Estudiante;

class Curso {
private:
    string nombre;
    Estudiante* estudiante;

public:
    Curso(string n);
    void asignarEstudiante(Estudiante* e);
    void mostrar();
};

#endif //EJERCICIO6_CURSO_H