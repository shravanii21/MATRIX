#include <iostream>
#include <algorithm>
using namespace std;

int countLessEqual(int row[], int n, int x) {
    // Returns count of elements <= x using upper_bound logic
    int l = 0, h = n - 1;
    while (l <= h) {
        int mid = (l + h) / 2;
        if (row[mid] <= x)
            l = mid + 1;
        else
            h = mid - 1;
    }
    return l;
}

int findMedian(int matrix[100][100], int r, int c) {
    int minVal = matrix[0][0], maxVal = matrix[0][c - 1];
    
    for (int i = 1; i < r; ++i) {
        minVal = min(minVal, matrix[i][0]);
        maxVal = max(maxVal, matrix[i][c - 1]);
    }

    int desired = (r * c + 1) / 2;

    while (minVal < maxVal) {
        int mid = (minVal + maxVal) / 2;
        int place = 0;

        for (int i = 0; i < r; ++i)
            place += countLessEqual(matrix[i], c, mid);

        if (place < desired)
            minVal = mid + 1;
        else
            maxVal = mid;
    }
    return minVal;
}

int main() {
    int r, c;
    int matrix[100][100];

    cout << "Enter number of rows and columns (odd numbers): ";
    cin >> r >> c;

    cout << "Enter matrix elements (each row must be sorted):\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> matrix[i][j];

    int median = findMedian(matrix, r, c);
    cout << "Median of the matrix is: " << median << endl;

    return 0;
}

