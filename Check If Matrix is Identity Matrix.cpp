#include <iostream>
using namespace std;

bool isIdentity(int mat[100][100], int n) {
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) {
            if (i == j && mat[i][j] != 1)
                return false;
            else if (i != j && mat[i][j] != 0)
                return false;
        }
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

    if (isIdentity(mat, n))
        cout << "Matrix is an identity matrix.\n";
    else
        cout << "Matrix is NOT an identity matrix.\n";

    return 0;
}

