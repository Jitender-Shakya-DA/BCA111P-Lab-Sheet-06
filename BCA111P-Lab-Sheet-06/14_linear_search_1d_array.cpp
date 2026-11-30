// Program 14: Search an element in a 1D array using Linear Search
#include <iostream>
using namespace std;

int linearSearch(const int arr[], int size, int target) {
    for (int index = 0; index < size; index++) {
        if (arr[index] == target) {
            return index;
        }
    }
    return -1;
}

int main() {
    int arraySize, targetValue;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int elements[100];
    cout << "Enter " << arraySize << " elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> elements[index];
    }

    cout << "Enter element to search: ";
    cin >> targetValue;

    int resultIndex = linearSearch(elements, arraySize, targetValue);

    if (resultIndex != -1) {
        cout << "Element " << targetValue << " found at index " << resultIndex << "." << endl;
    } else {
        cout << "Element " << targetValue << " not found in the array." << endl;
    }

    return 0;
}
