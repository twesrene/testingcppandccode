#include<iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int width;

public:
    Rectangle() : length(1.0), width(1.0) {}

    //the variable directly got set on here
    Rectangle(double l,double w) {
        setLength(l);
        setWidth(w);
    }

    //setters with validation (0.0 < value < 20.0)
    void setLength(double l) {
        if (l > 0.0 && l < 20.0) {
            length = l;
        }
        else {
            cout << "Invalid length. Setting to default (1.0)." << endl;
            length = 1.0;
        }
    }

    void setWidth(double w) {
        if (w > 0.0 && w < 20.0) {
            width = w;
        }
        else {
            cout << "Invalid width. Setting to default (1.0)." << endl;
            width = 1.0;
        }
    }

    //getters

    //length
    double getLength() {
        return length;
    }

    double getWidth() {
        return width;
    }

    double computePerimeter() {
        return 2 * (length + width);
    }

    double computeArea() {
        return length * width;
    }
};

int main(){
    Rectangle r1;
    r1.setLength(10.0);
    r1.setWidth(12.0);
    cout << "Length: " << r1.getLength() <<endl
         << "Width: " <<r1.getWidth() <<endl
         << "Perimeter: " << r1.computePerimeter() <<endl
         << "Area: " << r1.computeArea() << endl;

    // Test setters with valid and invalid inputs
//    Rectangle r2;
//    r2.setLength(12.5);
//    r2.setWidth(25.0); // Out of range, defaults to 1.0
//    cout << "Gajelas punya\nLength: " << r2.getLength()
//         << ", Width: " << r2.getWidth()
//         << ", Perimeter: " << r2.computePerimeter()
//         << ", Area: " << r2.computeArea() << endl;

    return 0;
}
