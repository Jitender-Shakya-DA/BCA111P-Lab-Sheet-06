// Program 2: Find the sum of all elements in a 1D array
#include <iostream>
using namespace std;

int main() {
    int arraySize;
    long long totalSum = 0;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int elements[100];
    cout << "Enter " << arraySize << " integers: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> elements[index];
        totalSum += elements[index];
    }

    cout << "Sum of all elements = " << totalSum << endl;
    return 0;
}
