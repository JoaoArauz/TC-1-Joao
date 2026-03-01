#include "Autor.h"
#include "Libro.h"

Autor::Autor(string n) {
    nombre = n;
    cantidad = 0;
}

void Autor::agregarLibro(Libro* l) {
    if (cantidad < MAX_LIBROS) {
        libros[cantidad] = l;
        cantidad++;
    }
}

void Autor::mostrarLibros() {
    cout << "Autor: " << nombre << endl;
    for (int i = 0; i < cantidad; i++) {
        cout << " - " << libros[i]->getTitulo() << endl;
    }
}

string Autor::getNombre() {
    return nombre;
}