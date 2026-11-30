// Program 12: Sort an array using Bubble Sort in descending order
#include <iostream>
using namespace std;

int main() {
    int arraySize;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int numbers[100];
    cout << "Enter " << arraySize << " integers: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> numbers[index];
    }

    for (int pass = 0; pass < arraySize - 1; pass++) {
        bool swapped = false;
        for (int index = 0; index < arraySize - pass - 1; index++) {
            if (numbers[index] < numbers[index + 1]) {
                int temp = numbers[index];
                numbers[index] = numbers[index + 1];
                numbers[index + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }

    cout << "Sorted array (Descending): ";
    for (int index = 0; index < arraySize; index++) {
        cout << numbers[index] << " ";
    }
    cout << endl;

    return 0;
}
