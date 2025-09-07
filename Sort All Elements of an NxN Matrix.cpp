#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void sortMatrix(int mat[][100], int n) {
    vector<int> temp;

    // Flatten the matrix into a 1D vector
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            temp.push_back(mat[i][j]);

    // Sort the vector
    sort(temp.begin(), temp.end());

    // Fill sorted values back into the matrix
    int idx = 0;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            mat[i][j] = temp[idx++];

    // Print sorted matrix
    cout << "Sorted Matrix:\n";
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

    sortMatrix(mat, n);

    return 0;
}

