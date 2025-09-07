#include <iostream>
using namespace std;

bool areEqual(int A[100][100], int B[100][100], int r, int c) {
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            if (A[i][j] != B[i][j])
                return false;
    return true;
}

int main() {
    int r, c;
    int A[100][100], B[100][100];

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter first matrix:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> A[i][j];

    cout << "Enter second matrix:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> B[i][j];

    if (areEqual(A, B, r, c))
        cout << "Matrices are equal.\n";
    else
        cout << "Matrices are NOT equal.\n";

    return 0;
}

