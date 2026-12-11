
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Base class
class Employee {
public:
    Employee(string);
    void printName();

private:
    string name;
};

// Employee implementation
Employee::Employee(string a) {
    name = a;
}

void Employee::printName() {
    cout << "Employee name: " << name << endl;
}

// Derived class
class HourlyWorker : public Employee {
private:
    float wage, hour;

public:
    HourlyWorker(string, float, float);
    float getPay() const;
    void printPay();
};

// HourlyWorker implementation
HourlyWorker::HourlyWorker(string name, float wage, float hour)
    : Employee(name) {
    this->wage = wage;
    this->hour = hour;
}

float HourlyWorker::getPay() const {
    return wage * hour;
}

void HourlyWorker::printPay() {
    cout << fixed << setprecision(2);
    cout << "Salary: $" << getPay() << endl;
}

// Driver program
int main() {
    string name;
    float hour, wage;

    cout << "Enter name: ";
    cin >> name;

    cout << "Enter hour: ";
    cin >> hour;

    cout << "Enter wage: ";
    cin >> wage;

    HourlyWorker worker(name, wage, hour);

    cout << "\n:: Employee Info::" << endl;

    worker.printName();
    worker.printPay();

    return 0;
}
