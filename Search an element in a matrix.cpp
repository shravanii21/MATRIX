#include <iostream>
using namespace std;

bool searchMatrix(int matrix[][100], int m, int n, int target) {
    int low = 0, high = m * n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;
        int row = mid / n;
        int col = mid % n;

        int midVal = matrix[row][col];

        if (midVal == target)
            return true;
        else if (midVal < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return false;
}

int main() {
    int m, n, target;
    int matrix[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            cin >> matrix[i][j];

    cout << "Enter target element to search: ";
    cin >> target;

    if (searchMatrix(matrix, m, n, target))
        cout << "Target found in the matrix.\n";
    else
        cout << "Target NOT found in the matrix.\n";

    return 0;
}

