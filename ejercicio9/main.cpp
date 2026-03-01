#include <iostream>
#include "Autor.h"
#include "Libro.h"

using namespace std;

int main() {

    Autor a1("Gabriel Garcia Marquez");

    Libro l1("Cien anios de soledad");
    Libro l2("El amor en los tiempos del colera");

    l1.asignarAutor(&a1);
    l2.asignarAutor(&a1);

    a1.agregarLibro(&l1);
    a1.agregarLibro(&l2);

    a1.mostrarLibros();
    l1.mostrarAutor();

    return 0;
}