#include <iostream>
using namespace std;

int main() {
    int r, c;
    int mat[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> mat[i][j];

    bool found = false;
    for (int i = 0; i < r; ++i) {
        int min_val = mat[i][0], col_index = 0;

        // Find min in the row
        for (int j = 1; j < c; ++j) {
            if (mat[i][j] < min_val) {
                min_val = mat[i][j];
                col_index = j;
            }
        }

        // Check if it is max in its column
        bool is_saddle = true;
        for (int k = 0; k < r; ++k) {
            if (mat[k][col_index] > min_val) {
                is_saddle = false;
                break;
            }
        }

        if (is_saddle) {
            cout << "Saddle point found: " << min_val << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No saddle point found.\n";

    return 0;
}

