// Program 20: Search the largest element in a sorted array using Binary Search
// Handles both strictly sorted arrays and rotated sorted arrays
#include <iostream>
using namespace std;

int findLargestBinarySearch(const int arr[], int size) {
    int low = 0, high = size - 1;

    // If array is already sorted without rotation, last element is largest
    if (arr[low] <= arr[high]) {
        return arr[high];
    }

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // Check if mid is the pivot (largest element)
        if (mid < high && arr[mid] > arr[mid + 1]) {
            return arr[mid];
        }
        if (mid > low && arr[mid] < arr[mid - 1]) {
            return arr[mid - 1];
        }

        if (arr[low] >= arr[mid]) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return arr[size - 1];
}

int main() {
    int arraySize;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    if (arraySize <= 0) {
        cout << "Array cannot be empty." << endl;
        return 0;
    }

    int sortedArray[100];
    cout << "Enter " << arraySize << " sorted elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> sortedArray[index];
    }

    int largestElement = findLargestBinarySearch(sortedArray, arraySize);
    cout << "Largest element in the sorted array: " << largestElement << endl;

    return 0;
}
