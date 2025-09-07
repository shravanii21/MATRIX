#include <iostream>
using namespace std;

int main() {
    int r, c;
    int mat[100][100];
    long long product = 1;
    long long sum = 0;

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix elements:\n";
    for(int i=0; i<r; i++)
        for(int j=0; j<c; j++) {
            cin >> mat[i][j];
            sum += mat[i][j];
            product *= mat[i][j];
        }

    cout << "Sum of elements: " << sum << endl;
    cout << "Product of elements: " << product << endl;

    return 0;
}

