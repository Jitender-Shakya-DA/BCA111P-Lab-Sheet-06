// Program 8: Add two matrices
#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    int firstMatrix[20][20], secondMatrix[20][20], sumMatrix[20][20];

    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    cout << "Enter elements of First Matrix:" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cin >> firstMatrix[r][c];
        }
    }

    cout << "Enter elements of Second Matrix:" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cin >> secondMatrix[r][c];
        }
    }

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            sumMatrix[r][c] = firstMatrix[r][c] + secondMatrix[r][c];
        }
    }

    cout << "Sum of the two matrices:" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << sumMatrix[r][c] << "\t";
        }
        cout << endl;
    }

    return 0;
}
