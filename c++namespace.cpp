#include <iostream>
using namespace std;

// Create a namespace with a double variable
namespace dbl {
    double var;
}

int main() {

    // Create an int variable of the same name
    int var = 5;

    // Use namespace to avoid naming conflict
    dbl::var = 5.55;

    // Display the variables
    cout << "dbl var = " << dbl::var << endl;
    cout << "main var = " << var << endl;

    return 0;
}
