#include <iostream>
using namespace std;

int power(int base, int exponent)
{
    if (exponent == 1)
        return base;
    else
        return base * power(base, exponent - 1);
}

int main()
{
    int base, exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    cout << "Answer: " << power(base, exponent);

    return 0;
}
