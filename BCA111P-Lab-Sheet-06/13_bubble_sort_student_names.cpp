// Program 13: Sort names of students using Bubble Sort
#include <iostream>
#include <string>
using namespace std;

int main() {
    int studentCount;

    cout << "Enter the number of students: ";
    cin >> studentCount;
    cin.ignore(); // Clear newline from input buffer

    string studentNames[100];
    cout << "Enter names of " << studentCount << " students:" << endl;
    for (int index = 0; index < studentCount; index++) {
        getline(cin, studentNames[index]);
    }

    for (int pass = 0; pass < studentCount - 1; pass++) {
        for (int index = 0; index < studentCount - pass - 1; index++) {
            if (studentNames[index] > studentNames[index + 1]) {
                string tempName = studentNames[index];
                studentNames[index] = studentNames[index + 1];
                studentNames[index + 1] = tempName;
            }
        }
    }

    cout << "\nSorted student names (Alphabetical):" << endl;
    for (int index = 0; index < studentCount; index++) {
        cout << (index + 1) << ". " << studentNames[index] << endl;
    }

    return 0;
}
