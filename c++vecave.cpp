#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int num, sum = 0;
    double average;

    cout << "Enter positive integers (negative to stop): ";

    cin >> num;

    while (num >= 0) {
        numbers.push_back(num);
        cin >> num;
    }

    for (int i = 0; i < numbers.size(); i++) {
        sum += numbers[i];
    }

    if (numbers.size() > 0) {
        average = (double)sum / numbers.size();

        cout << "Average: " << average << endl;
    }
    else {
        cout << "No positive integers entered." << endl;
    }

    return 0;
}
