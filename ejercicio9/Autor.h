#ifndef EJERCICIO9_AUTOR_H
#define EJERCICIO9_AUTOR_H
#include <iostream>
using namespace std;

class Libro;

#define MAX_LIBROS 5

class Autor {
private:
    string nombre;
    Libro* libros[MAX_LIBROS];
    int cantidad;

public:
    Autor(string n);
    void agregarLibro(Libro* l);
    void mostrarLibros();
    string getNombre();
};

#endif //EJERCICIO9_AUTOR_H