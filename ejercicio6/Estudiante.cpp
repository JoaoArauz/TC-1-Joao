#include "Estudiante.h"
#include "Curso.h"

Estudiante::Estudiante(string n) {
    nombre = n;
    curso = nullptr;
}

void Estudiante::asignarCurso(Curso* c) {
    curso = c;
}

void Estudiante::mostrar() {
    cout << "Estudiante: " << nombre << endl;
    if (curso != nullptr) {
        cout << "Curso asignado" << endl;
    }
}