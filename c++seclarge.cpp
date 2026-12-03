#include <iostream>
using namespace std;

// Function prototype
void findLargest(int arr[], int size, int &largest, int &secondLargest);

int main()
{
    int arr[5] = {15, 7, 32, 20, 25};
    int largest, secondLargest;

    findLargest(arr, 5, largest, secondLargest);

    cout << "Largest value = " << largest << endl;
    cout << "Second largest value = " << secondLargest << endl;

    return 0;
}

void findLargest(int arr[], int size, int &largest, int &secondLargest){
    largest = arr[0];
    secondLargest = -1;
    for(int i=0;i<size;i++){
        if(largest<arr[i]){
            secondLargest = largest;
            largest = arr[i];
        }
        else if(largest > arr[i] && arr[i]> secondLargest){
            secondLargest = arr[i];
        }
    }
}
