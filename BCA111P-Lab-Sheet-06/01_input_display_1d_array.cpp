// Program 1: Input and display elements of a 1D array
#include <iostream>
using namespace std;

int main() {
    int arraySize;

    cout << "Enter the number of elements in the array: ";
    cin >> arraySize;

    int numbers[100];
    cout << "Enter " << arraySize << " elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> numbers[index];
    }

    cout << "Elements of the 1D array: ";
    for (int index = 0; index < arraySize; index++) {
        cout << numbers[index] << " ";
    }
    cout << endl;

    return 0;
}
