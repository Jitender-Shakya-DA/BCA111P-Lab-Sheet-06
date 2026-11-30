// Program 18: Implement Binary Search for an array of integers
#include <iostream>
using namespace std;

int main() {
    int arraySize, targetInteger;

    cout << "Enter the number of integers: ";
    cin >> arraySize;

    int intArray[100];
    cout << "Enter " << arraySize << " sorted integers (ascending): ";
    for (int index = 0; index < arraySize; index++) {
        cin >> intArray[index];
    }

    cout << "Enter integer to search: ";
    cin >> targetInteger;

    int left = 0, right = arraySize - 1, foundIndex = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (intArray[mid] == targetInteger) {
            foundIndex = mid;
            break;
        } else if (intArray[mid] < targetInteger) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Integer " << targetInteger << " found at index " << foundIndex << "." << endl;
    } else {
        cout << "Integer " << targetInteger << " not found." << endl;
    }

    return 0;
}
