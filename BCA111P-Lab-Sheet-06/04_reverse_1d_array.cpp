// Program 4: Reverse a 1D array
#include <iostream>
using namespace std;

int main() {
    int arraySize;

    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int numbers[100];
    cout << "Enter " << arraySize << " elements: ";
    for (int index = 0; index < arraySize; index++) {
        cin >> numbers[index];
    }

    int left = 0, right = arraySize - 1;
    while (left < right) {
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
        left++;
        right--;
    }

    cout << "Reversed array: ";
    for (int index = 0; index < arraySize; index++) {
        cout << numbers[index] << " ";
    }
    cout << endl;

    return 0;
}
