#include <iostream>

using namespace std;

double calculateTotal(double sales[], int size);
double calculateAverage(double total, int size);
double findHighest(double sales[], int size);
double findLowest(double sales[], int size);
int countAboveAverage(double sales[], int size, double average);
void displayCategory(double amount);

int main()
{
    double arr[30];
    int size = 0;

    double total, average, low, high;
    int above;

    while(size < 30)
    {
        cout << "Enter sales (-1 to stop): ";
        cin >> arr[size];

        if(arr[size] == -1)
            break;

        size++;
    }

    if(size > 0)
    {
        total = calculateTotal(arr, size);
        average = calculateAverage(total, size);
        low = findLowest(arr, size);
        high = findHighest(arr, size);
        above = countAboveAverage(arr, size, average);

        cout << "\nTotal is " << total << endl;
        cout << "Average is " << average << endl;
        cout << "Low is " << low << endl;
        cout << "High is " << high << endl;
        cout << "There are " << above
             << " days that are above average" << endl;

        cout << "Sales category: ";
        displayCategory(total);
    }
    else{
        cout << "No sales data entered.";
    }
    return 0;
}

double calculateTotal(double sales[], int size)
{
    double total = 0;
    for(int i = 0; i < size; i++){
        total += sales[i];
    }
    return total;
}

double calculateAverage(double total, int size)
{
    return total / size;
}

double findHighest(double sales[], int size)
{
    double high = sales[0];
    for(int i = 0; i < size; i++){
        if(high < sales[i])
            high = sales[i];
    }
    return high;
}

double findLowest(double sales[], int size)
{
    double low = sales[0];
    for(int i = 0; i < size; i++){
        if(low > sales[i])
            low = sales[i];
    }
    return low;
}

int countAboveAverage(double sales[], int size, double average)
{
    int count = 0;
    for(int i = 0; i < size; i++){
        if(sales[i] > average)
            count++;
    }

    return count;
}

void displayCategory(double amount)
{
    if(amount >= 1000)
        cout << "High Sales" << endl;
    else if(amount >= 500)
        cout << "Medium Sales" << endl;
    else
        cout << "Low Sales" << endl;
}
