// ----------------------------------------------------------
// Interface da classe Rectangle
// ----------------------------------------------------------
#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

class Rectangle {

    public:
    // Construtor
    Rectangle(int w = 1, int h = 1);

     // Destrutor
    ~Rectangle();   

    // Setters
    void setWidth(int w);
    void setHeight(int h);

    // Getters
    int getWidth() const;
    int getHeight() const;

    // Métodos de cálculo
    int getArea() const;
    int getPerimeter() const;

    // Método para desenhar o retângulo
    void draw() const;

    private:
    int width;  
    int height;  

};

#endif
