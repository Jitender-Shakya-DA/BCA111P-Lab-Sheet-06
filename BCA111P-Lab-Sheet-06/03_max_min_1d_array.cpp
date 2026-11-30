// Program 3: Find the maximum and minimum element in a 1D array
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

    int maxElement = numbers[0];
    int minElement = numbers[0];

    for (int index = 1; index < arraySize; index++) {
        if (numbers[index] > maxElement) {
            maxElement = numbers[index];
        }
        if (numbers[index] < minElement) {
            minElement = numbers[index];
        }
    }

    cout << "Maximum element: " << maxElement << endl;
    cout << "Minimum element: " << minElement << endl;
    return 0;
}
