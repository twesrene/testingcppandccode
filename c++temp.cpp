#include <iostream>
using namespace std;

// Function template with one template argument
template <class atype>
int find(atype* array, atype value, int size) {
    for (int j = 0; j < size; j++) {
        if (array[j] == value)
            return j;
    }

    return -1;
}

int main() {
    char chrArr[] = "C++ Programming";
    char ch = 'a';  // Value to find

    int intArr[] = {1, 3, 5, 9, 11, 13};
    int in = 11;    // Value to find

    cout << "\n'a' in chrArray: index = "
         << find(chrArr, ch, 15);

    cout << "\n11 in intArray: index = "
         << find(intArr, in, 6);

    cout << endl;

    return 0;
}
