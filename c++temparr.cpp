#include <iostream>
using namespace std;

template <class T, int N>
class MyArray {
public:
    MyArray();
    void setArr(int x, T value);
    T getArr(int x);

private:
    T Arr[N];
};

// Constructor
template <class T, int N>
MyArray<T, N>::MyArray() {
    for (int i = 0; i < N; i++) {
        Arr[i] = 0;
    }
}

// Set array element
template <class T, int N>
void MyArray<T, N>::setArr(int x, T value) {
    Arr[x] = value;
}

// Get array element
template <class T, int N>
T MyArray<T, N>::getArr(int x) {
    return Arr[x];
}

int main() {
    MyArray<int, 5> obj;

    obj.setArr(0, 10);
    obj.setArr(1, 20);
    obj.setArr(2, 30);

    cout << obj.getArr(0) << endl;
    cout << obj.getArr(1) << endl;
    cout << obj.getArr(2) << endl;

    return 0;
}
