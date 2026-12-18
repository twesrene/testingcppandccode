#include <iostream>
using namespace std;

class Polygon {
public:
    void set_values(int a, int b) {
        width = a;
        height = b;
    }

    virtual int area() {
        return 0;
    }

protected:
    int width, height;
};

class Rectangle : public Polygon {
public:
    int area() {
        return width * height;
    }
};

class Triangle : public Polygon {
public:
    int area() {
        return (width * height) / 2;
    }
};

int main() {
    Polygon p, *p1, *p2, *p3;
    Rectangle r;
    Triangle t;

    p1 = &p;
    p2 = &r;
    p3 = &t;

    p.set_values(1, 2);
    r.set_values(3, 4);
    t.set_values(4, 5);

    cout << "Area = " << p1->area() << endl;
    cout << "Area = " << p2->area() << endl;
    cout << "Area = " << p3->area() << endl;

    return 0;
}
