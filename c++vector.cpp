#include <iostream>
#include <vector>
using namespace std;

int main(){

    vector<char> v1;
    char ch;

    // Step 1: Get characters from user
    cout << "Enter characters (! to stop): ";

    while(true) {
        cin >> ch;

        if (ch == '!') {
            break;
        }

        v1.push_back(ch);
    }

    // Step 2: Find smallest and largest character
    if (v1.empty()) {
        cout << "No characters entered." << endl;
    }
    else {
        char smallest = v1[0];
        char largest = v1[0];

        for (int i = 0; i < v1.size(); i++) {

            if (v1[i] < smallest) {
                smallest = v1[i];
            }

            if (v1[i] > largest) {
                largest = v1[i];
            }
        }

        // Step 3: Display results
        cout << "Smallest character: " << smallest << endl;
        cout << "Largest character: " << largest << endl;
    }

    return 0;
}
