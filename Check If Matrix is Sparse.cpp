#include <iostream>
using namespace std;

int main() {
    int r, c, count = 0;
    int mat[100][100];

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j) {
            cin >> mat[i][j];
            if (mat[i][j] == 0)
                count++;
        }

    if (count > (r * c) / 2)
        cout << "Matrix is sparse.\n";
    else
        cout << "Matrix is NOT sparse.\n";

    return 0;
}

