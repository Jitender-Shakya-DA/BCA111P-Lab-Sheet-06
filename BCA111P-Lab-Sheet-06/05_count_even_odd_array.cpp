// Program 5: Input 10 numbers in an array and count how many are even and odd
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    int numbers[SIZE];
    int evenCount = 0, oddCount = 0;

    cout << "Enter 10 integers: ";
    for (int index = 0; index < SIZE; index++) {
        cin >> numbers[index];
        if (numbers[index] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "Total even numbers: " << evenCount << endl;
    cout << "Total odd numbers: " << oddCount << endl;
    return 0;
}
