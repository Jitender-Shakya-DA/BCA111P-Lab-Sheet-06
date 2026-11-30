// Program 19: Implement Binary Search for an array of floating-point numbers
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int arraySize;
    double targetFloat;
    const double EPSILON = 1e-6;

    cout << "Enter the number of floating-point elements: ";
    cin >> arraySize;

    double floatArray[100];
    cout << "Enter " << arraySize << " sorted floating-point numbers (ascending): ";
    for (int index = 0; index < arraySize; index++) {
        cin >> floatArray[index];
    }

    cout << "Enter floating-point number to search: ";
    cin >> targetFloat;

    int left = 0, right = arraySize - 1, foundIndex = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (fabs(floatArray[mid] - targetFloat) < EPSILON) {
            foundIndex = mid;
            break;
        } else if (floatArray[mid] < targetFloat) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Value " << targetFloat << " found at index " << foundIndex << "." << endl;
    } else {
        cout << "Value " << targetFloat << " not found." << endl;
    }

    return 0;
}
