// Program 17: Check if a given number is present in the array or not (Linear Search)
#include <iostream>
using namespace std;

int main() {
    int arraySize, searchNumber;
    bool isPresent = false;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int numbers[100];
    cout << "Enter " << arraySize << " elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> numbers[index];
    }

    cout << "Enter the number to check: ";
    cin >> searchNumber;

    for (int index = 0; index < arraySize; index++) {
        if (numbers[index] == searchNumber) {
            isPresent = true;
            break;
        }
    }

    if (isPresent) {
        cout << "Yes, " << searchNumber << " is present in the array." << endl;
    } else {
        cout << "No, " << searchNumber << " is not present in the array." << endl;
    }

    return 0;
}
