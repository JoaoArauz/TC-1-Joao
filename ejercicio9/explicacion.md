Las clases autor y libro tiene una relacion bidireccional.
Autor tiene un arreglo de punteros a libro y Libro tiene un puntero a Autor.
Se usa forward declarations para no tener dependencia circular.
Con esto podemos declarar punteros a la otra clase sin tener que incluir la definicion completa, esas solo se incluyen en los archivos .cpp.