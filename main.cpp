// ----------------------------------------------------------
// main.cpp
// ----------------------------------------------------------
#include <iostream>
#include "rectangle.hpp"

using namespace std;

int main() {

    cout << ">> Prova P3\n" << endl;

    Rectangle r(5, 1);

    cout << "1. Dados do retangulo original:\n";
    cout << "- Largura: " << r.getWidth() << endl;
    cout << "- Altura: " << r.getHeight() << endl;
    cout << "- Area: " << r.getArea() << endl;
    cout << "- Perimetro: " << r.getPerimeter() << endl;

    cout << "\n# Retangulo renderizado\n";
    r.draw();


    int novaLarg, novaAlt;

    cout << "\n2. informe as novas dimensoes:\n";
    cout << "- Largura: ";
    cin >> novaLarg;

    cout << "- Altura: ";
    cin >> novaAlt;

    r.setWidth(novaLarg);
    r.setHeight(novaAlt);

    cout << "\n3. Dados do retangulo modificado:\n";
    cout << "- Largura: " << r.getWidth() << endl;
    cout << "- Altura: " << r.getHeight() << endl;
    cout << "- Area: " << r.getArea() << endl;
    cout << "- Perimetro: " << r.getPerimeter() << endl;

    cout << "\n# Retangulo renderizado\n";
    r.draw();

    return 0;
}
