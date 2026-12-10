#include<iostream>
using namespace std;

class Shape{
public:
    Shape(float w, float h);// default constructor
    void setHeight(float h);// set height
    void setWidth (float w);// set width
    float getHeight() const; // get height
    float getWidth() const; // get width
private:
    float width, height;// private members
};

Shape :: Shape (float w,float h){
    setHeight(h);
    setWidth(w);
}

void Shape :: setHeight(float h){
    if(h>0)
        height = h;
    else
        height = 1;
}

void Shape :: setWidth(float w){
    if(w>0)
        width = w;
    else
        width = 1;
}

float Shape::getHeight()const{
    return height;
}

float Shape::getWidth()const{
    return width;
}

class Rectangle : public Shape {
public:
    Rectangle(float w, float h);
    float getArea() const;
};

// Rectangle implementation
Rectangle::Rectangle(float w, float h) : Shape(w, h) {
}

float Rectangle::getArea() const {
    return getWidth() * getHeight();
}

class Square : public Rectangle{
public:
    Square(float side);
    void printArea() const;
};

Square :: Square(float side) : Rectangle(side,side){
}

void Square::printArea() const {
    cout << "Area of Square: " << getArea() << endl;
}

int main(){
    Square sq(5.0);
    sq.printArea();

    return 0;
}
