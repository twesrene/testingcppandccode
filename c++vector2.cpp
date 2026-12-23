#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {

    vector<int> v1;
    int num;

    cout << "Enter positive integers (negative to stop): ";

    while (true) {
        cin >> num;

        if (num < 0) {
            break;
        }

        if (num > 0) {
            v1.push_back(num);
        }
    }

    if (v1.empty()) {
        cout << "No positive integers entered." << endl;
        return 0;
    }

    double sum = 0;
    double sumSquares = 0;

    for (int i = 0; i < v1.size(); i++) {
        sum += v1[i];
        sumSquares += v1[i] * v1[i];
    }

    double N = v1.size();

    double SD = sqrt((sumSquares / N) - (sum / N) * (sum / N));

    // Step 5: Display result
    cout << fixed << setprecision(2);
    cout << "Standard Deviation: " << SD << endl;

    return 0;
}
