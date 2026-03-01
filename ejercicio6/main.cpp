#include <iostream>
#include "Estudiante.h"
#include "Curso.h"
using namespace std;

int main() {

    Estudiante e1("Carlos");
    Curso c1("Programacion");

    e1.asignarCurso(&c1);
    c1.asignarEstudiante(&e1);

    e1.mostrar();
    c1.mostrar();

    return 0;
}