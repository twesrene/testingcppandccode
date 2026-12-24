#include <iostream>
using namespace std;

template <class T>
class TwoValues {
public:
TwoValues(T x, T y) {values[0] = x; values[1] = y; }
// default constructor
T biggest(); // function to return the biggest value
private:
T values[2];
};
template <class T>
T TwoValues<T>::biggest()
{
T bigger = (values[0] > values[1]) ? values[0] : values[1];
// find the biggest of the two values
return bigger;
}

int main() {
    TwoValues<int> obj1(10, 20);

    TwoValues<double> obj2(15.5, 12.8);

    TwoValues<float> obj3(8.5, 9.5);

    // Display the biggest values
    cout << "Biggest integer: " << obj1.biggest() << endl;

    cout << "Biggest double: " << obj2.biggest() << endl;

    cout << "Biggest float: " << obj3.biggest() << endl;

    return 0;
}
