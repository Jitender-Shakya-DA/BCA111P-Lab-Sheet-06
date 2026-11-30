// Program 6: Search an element in a 1D array (without using functions)
#include <iostream>
using namespace std;

int main() {
    int arraySize, targetElement, foundPosition = -1;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int elements[100];
    cout << "Enter " << arraySize << " elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> elements[index];
    }

    cout << "Enter the element to search: ";
    cin >> targetElement;

    for (int index = 0; index < arraySize; index++) {
        if (elements[index] == targetElement) {
            foundPosition = index;
            break;
        }
    }

    if (foundPosition != -1) {
        cout << "Element " << targetElement << " found at index " << foundPosition
             << " (position " << (foundPosition + 1) << ")." << endl;
    } else {
        cout << "Element " << targetElement << " not found in the array." << endl;
    }

    return 0;
}
