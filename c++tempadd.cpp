#include <iostream>
using namespace std;

// Class template declaration
template <class T>
class AddTwoValues {
public:
    AddTwoValues(T x, T y) {
        a = x;
        b = y;
    }

    T add();

private:
    T a, b;
};

// Function implementation
template <class T>
T AddTwoValues<T>::add() {
    return a + b;
}

// Main function
int main() {

    // Object for integer
    AddTwoValues<int> obj1(10, 20);

    // Object for double
    AddTwoValues<double> obj2(5.5, 4.5);

    // Object for float
    AddTwoValues<float> obj3(2.5f, 3.5f);

    // Display results
    cout << "Integer addition: " << obj1.add() << endl;

    cout << "Double addition: " << obj2.add() << endl;

    cout << "Float addition: " << obj3.add() << endl;

    return 0;
}
