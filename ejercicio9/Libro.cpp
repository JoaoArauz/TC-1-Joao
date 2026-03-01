#include "Libro.h"
#include "Autor.h"

Libro::Libro(string t) {
    titulo = t;
    autor = nullptr;
}

void Libro::asignarAutor(Autor* a) {
    autor = a;
}

string Libro::getTitulo() {
    return titulo;
}

void Libro::mostrarAutor() {
    if (autor != nullptr) {
        cout << "Libro: " << titulo << endl;
        cout << "Autor: " << autor->getNombre() << endl;
    }
}