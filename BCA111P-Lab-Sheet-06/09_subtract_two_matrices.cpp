// Program 9: Subtract two matrices
#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    int firstMatrix[20][20], secondMatrix[20][20], diffMatrix[20][20];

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
            diffMatrix[r][c] = firstMatrix[r][c] - secondMatrix[r][c];
        }
    }

    cout << "Difference of the two matrices (First - Second):" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << diffMatrix[r][c] << "\t";
        }
        cout << endl;
    }

    return 0;
}
