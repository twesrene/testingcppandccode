#include <iostream>
using namespace std;

class Point {
public:
    void printPoint() {
        cout << "(" << x << ", " << y << ")" << endl;
    }

protected:
    int x, y;
};

class Point3D : public Point {
public:
    void setPoint(int a, int b) {
        x = a;
        y = b;
    }
};

int main() {
    Point3D p;

    p.setPoint(10, 20);
    p.printPoint();

    return 0;
}
