#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    Shape(float w, float h);

    void setHeight(float h);
    void setWidth(float w);

    float getHeight() const;
    float getWidth() const;

private:
    float width, height;
};

// Shape constructor
Shape::Shape(float w, float h) {
    setWidth(w);
    setHeight(h);
}

// Set height
void Shape::setHeight(float h) {
    if (h > 0)
        height = h;
    else
        height = 1.0;
}

// Set width
void Shape::setWidth(float w) {
    if (w > 0)
        width = w;
    else
        width = 1.0;
}

// Get height
float Shape::getHeight() const {
    return height;
}

// Get width
float Shape::getWidth() const {
    return width;
}


// Derived class
class Rectangle : public Shape {
public:
    Rectangle(float w, float h);

    float getArea() const;
};

// Rectangle constructor
Rectangle::Rectangle(float w, float h) : Shape(w, h) {
}

// Calculate area
float Rectangle::getArea() const {
    return getWidth() * getHeight();
}


// Driver program
int main() {
    float width, height;

    cout << "Enter width: ";
    cin >> width;

    cout << "Enter height: ";
    cin >> height;

    Rectangle r(width, height);

    cout << "Width is " << r.getWidth() << endl;
    cout << "Height is " << r.getHeight() << endl;
    cout << "Area is " << r.getArea() << endl;

    return 0;
}
