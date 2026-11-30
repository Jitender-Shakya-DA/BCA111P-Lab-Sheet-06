// Program 15: Search an element in a 1D array using Binary Search
#include <iostream>
using namespace std;

int binarySearch(const int arr[], int size, int target) {
    int low = 0, high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int arraySize, targetValue;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int sortedArray[100];
    cout << "Enter " << arraySize << " elements in sorted (ascending) order: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> sortedArray[index];
    }

    cout << "Enter element to search: ";
    cin >> targetValue;

    int resultIndex = binarySearch(sortedArray, arraySize, targetValue);

    if (resultIndex != -1) {
        cout << "Element " << targetValue << " found at index " << resultIndex << "." << endl;
    } else {
        cout << "Element " << targetValue << " not found in the array." << endl;
    }

    return 0;
}
