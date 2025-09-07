#include <iostream>
using namespace std;

// First transpose, then reverse each row
void rotate90Clockwise(int mat[100][100], int n) {
    // Transpose of matrix
    for (int i = 0; i < n; ++i) {
        for (int j = i; j < n; ++j) {
            swap(mat[i][j], mat[j][i]);
        }
    }

    // Reverse each row
    for (int i = 0; i < n; ++i) {
        int start = 0, end = n - 1;
        while (start < end) {
            swap(mat[i][start], mat[i][end]);
            start++;
            end--;
        }
    }

    // Print rotated matrix
    cout << "Matrix after 90-degree rotation:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j)
            cout << mat[i][j] << " ";
        cout << endl;
    }
}

int main() {
    int n;
    int mat[100][100];

    cout << "Enter size of NxN matrix: ";
    cin >> n;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> mat[i][j];

    rotate90Clockwise(mat, n);

    return 0;
}

