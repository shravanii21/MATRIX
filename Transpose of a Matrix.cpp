#include <iostream>
using namespace std;

void transposeMatrix(int mat[100][100], int r, int c) {
    cout << "Transpose of the matrix:\n";
    for (int i = 0; i < c; ++i) {
        for (int j = 0; j < r; ++j) {
            cout << mat[j][i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int r, c;
    int mat[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> mat[i][j];

    transposeMatrix(mat, r, c);

    return 0;
}

