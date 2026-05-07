#include <iostream>
using namespace std;

// Function to input matrix
void GetValue(int A[3][3]) {
    cout << "Enter elements of matrix (3x3):\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> A[i][j];
        }
    }
}

// Function to multiply A × A
void ComputeAxA(int A[3][3], int R[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            R[i][j] = 0;
            for(int k = 0; k < 3; k++) {
                R[i][j] += A[i][k] * A[k][j];
            }
        }
    }
}

// Function to print matrix
void PrintArray(int A[3][3]) {
    cout << "Matrix:\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int A[3][3], R[3][3];

    GetValue(A);        // input
    cout << "\nOriginal Matrix:\n";
    PrintArray(A);

    ComputeAxA(A, R);   // multiplication

    cout << "\nResult of A x A:\n";
    PrintArray(R);

    return 0;
}
