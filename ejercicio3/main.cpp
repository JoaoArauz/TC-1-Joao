#include <iostream>
#include "Figura.h"
#include "Circulo.h"
#include "Rectangulo.h"
using namespace std;

#define MAX 2

int main(){
    Figura* figuras[MAX];

    figuras[0] = new Circulo(5);
    figuras[1] = new Rectangulo(4, 3);

    for (int i = 0; i < MAX; i++) {
        cout << "Area Figura " << i + 1 << ": " << figuras[i]->area() << endl;
    }

    for (int i = 0; i < MAX; i++) {
        delete figuras[i];
    }

    return 0;
}