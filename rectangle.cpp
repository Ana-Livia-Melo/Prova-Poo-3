// ----------------------------------------------------------
// Implementação da classe Rectangle
// ----------------------------------------------------------
#include "rectangle.hpp"
#include <iostream>

// Construtor
Rectangle::Rectangle(int w, int h) {
    width = w;
    height = h;
}

// Destrutor
Rectangle::~Rectangle() {
    std::cout << "\nO retangulo foi deletado!\n";
}

// Setters
void Rectangle::setWidth(int w) {
    width = w;
}

void Rectangle::setHeight(int h) {
    height = h;
}

// Getters
int Rectangle::getWidth() const {
    return width;
}

int Rectangle::getHeight() const {
    return height;
}

// Retorna área
int Rectangle::getArea() const {
    return width * height;
}

// Retorna perímetro
int Rectangle::getPerimeter() const {
    return 2 * (width + height);
}

void Rectangle::draw() const
{
    // width e height do próprio objeto
    for (int i = 0; i < height; i++)
    {
        // borda superior e inferior
        if (i == 0 || i == height - 1)
        {
            for (int j = 0; j < width; j++)
                std::cout << "* ";
        }
        else
        {
            // borda esquerda
            std::cout << "* ";

            // espaços internos
            for (int j = 1; j < width - 1; j++)
                std::cout << "  ";

            // borda direita
            if (width > 1)
                std::cout << "* ";
        }
        std::cout << std::endl;
    }
}
