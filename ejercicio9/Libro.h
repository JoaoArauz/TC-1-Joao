#ifndef EJERCICIO9_LIBRO_H
#define EJERCICIO9_LIBRO_H
#include <iostream>
using namespace std;

class Autor;

class Libro {
private:
    string titulo;
    Autor* autor;

public:
    Libro(string t);
    void asignarAutor(Autor* a);
    string getTitulo();
    void mostrarAutor();
};

#endif //EJERCICIO9_LIBRO_H