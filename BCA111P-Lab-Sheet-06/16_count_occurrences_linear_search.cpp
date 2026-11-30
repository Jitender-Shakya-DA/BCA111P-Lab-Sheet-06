// Program 16: Count the number of occurrences of a given element in an array (Linear Search)
#include <iostream>
using namespace std;

int main() {
    int arraySize, targetElement, occurrenceCount = 0;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int numbers[100];
    cout << "Enter " << arraySize << " elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> numbers[index];
    }

    cout << "Enter the element to count: ";
    cin >> targetElement;

    for (int index = 0; index < arraySize; index++) {
        if (numbers[index] == targetElement) {
            occurrenceCount++;
        }
    }

    cout << "Element " << targetElement << " occurs " << occurrenceCount << " time(s) in the array." << endl;
    return 0;
}
