#include <iostream>
using namespace std;

void spiralTraversal(int mat[][100], int r, int c) {
    int top = 0, bottom = r - 1, left = 0, right = c - 1;

    cout << "Spiral Order Traversal:\n";
    while (top <= bottom && left <= right) {
        // Print top row
        for (int i = left; i <= right; ++i)
            cout << mat[top][i] << " ";
        top++;

        // Print right column
        for (int i = top; i <= bottom; ++i)
            cout << mat[i][right] << " ";
        right--;

        // Print bottom row (if still in bounds)
        if (top <= bottom) {
            for (int i = right; i >= left; --i)
                cout << mat[bottom][i] << " ";
            bottom--;
        }

        // Print left column (if still in bounds)
        if (left <= right) {
            for (int i = bottom; i >= top; --i)
                cout << mat[i][left] << " ";
            left++;
        }
    }
    cout << endl;
}

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;
    int mat[100][100];

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> mat[i][j];

    spiralTraversal(mat, r, c);

    return 0;
}

