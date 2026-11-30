// Program 10: Multiply two matrices
#include <iostream>
using namespace std;

int main() {
    int rowsA, colsA, rowsB, colsB;
    int matrixA[20][20], matrixB[20][20], productMatrix[20][20];

    cout << "Enter rows and columns for First Matrix: ";
    cin >> rowsA >> colsA;

    cout << "Enter rows and columns for Second Matrix: ";
    cin >> rowsB >> colsB;

    if (colsA != rowsB) {
        cout << "Matrix multiplication not possible: Columns of First Matrix must equal Rows of Second Matrix." << endl;
        return 0;
    }

    cout << "Enter elements of First Matrix:" << endl;
    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsA; c++) {
            cin >> matrixA[r][c];
        }
    }

    cout << "Enter elements of Second Matrix:" << endl;
    for (int r = 0; r < rowsB; r++) {
        for (int c = 0; c < colsB; c++) {
            cin >> matrixB[r][c];
        }
    }

    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsB; c++) {
            productMatrix[r][c] = 0;
            for (int k = 0; k < colsA; k++) {
                productMatrix[r][c] += matrixA[r][k] * matrixB[k][c];
            }
        }
    }

    cout << "Product Matrix:" << endl;
    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsB; c++) {
            cout << productMatrix[r][c] << "\t";
        }
        cout << endl;
    }

    return 0;
}
