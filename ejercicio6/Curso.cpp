#include "Curso.h"
#include "Estudiante.h"

Curso::Curso(string n) {
    nombre = n;
    estudiante = nullptr;
}

void Curso::asignarEstudiante(Estudiante* e) {
    estudiante = e;
}

void Curso::mostrar() {
    cout << "Curso: " << nombre << endl;
    if (estudiante != nullptr) {
        cout << "Estudiante asignado" << endl;
    }
}