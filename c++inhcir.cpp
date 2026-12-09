#include <iostream>
using namespace std;

//base class
class Point {
public:
    Point(int = 0, int = 0);

    void setPoint(int, int);
    int getX() const {
        return x;
    }
    int getY() const {
        return y;
    }
    void printPoint();

private:
    int x, y;
};

// Point constructor
Point::Point(int a, int b) {
    x = a;
    y = b;
}

// Set coordinates
void Point::setPoint(int a, int b) {
    x = a;
    y = b;
}

// Print coordinates
void Point::printPoint() {
    cout << "(" << x << ", " << y << ")" << endl;
}


// Derived class
class Circle : public Point {
public:
    Circle(int = 0, int = 0, double = 1);

    void setRadius(double);
    double getRadius() const;
    double area() const;

private:
    double radius;
};

// Circle constructor
Circle::Circle(int x, int y, double r) : Point(x, y) {
    setRadius(r);
}

// Set radius
void Circle::setRadius(double r) {
    if (r > 0)
        radius = r;
    else
        radius = 1;
}

// Get radius
double Circle::getRadius() const {
    return radius;
}

// Calculate area
double Circle::area() const {
    const double PI = 3.1416;
    return PI * radius * radius;
}


// Driver program
int main() {
    int x, y;
    double r;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

    cout << "Enter radius: ";
    cin >> r;

    Circle c(x, y, r);

    cout << "Circle center is ";
    c.printPoint();

    cout << "Radius is " << c.getRadius() << endl;

    cout << "Area is " << c.area() << endl;

    return 0;
}
