#include <iostream>
using namespace std;

bool isSymmetric(int mat[100][100], int n) {
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            if (mat[i][j] != mat[j][i])
                return false;
    return true;
}

int main() {
    int n;
    int mat[100][100];

    cout << "Enter size of NxN matrix: ";
    cin >> n;

    cout << "Enter matrix:\n";
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> mat[i][j];

    if (isSymmetric(mat, n))
        cout << "Matrix is symmetric.\n";
    else
        cout << "Matrix is NOT symmetric.\n";

    return 0;
}

