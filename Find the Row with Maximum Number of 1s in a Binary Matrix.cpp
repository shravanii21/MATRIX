#include <iostream>
using namespace std;

int rowWithMax1s(int mat[100][100], int r, int c) {
    int maxRow = -1;
    int j = c - 1; // Start from top-right corner

    for (int i = 0; i < r; i++) {
        while (j >= 0 && mat[i][j] == 1) {
            j--;        // Move left for more 1s
            maxRow = i; // Update row index
        }
    }

    return maxRow;
}

int main() {
    int r, c;
    int mat[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    cout << "Enter binary matrix (each row must be sorted):\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> mat[i][j];

    int result = rowWithMax1s(mat, r, c);

    if (result != -1)
        cout << "Row with maximum number of 1s: " << result << endl;
    else
        cout << "No 1s found in the matrix.\n";

    return 0;
}

