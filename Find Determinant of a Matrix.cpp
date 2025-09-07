#include <iostream>
using namespace std;

double determinant(double mat[10][10], int n) {
    double det = 1;
    double temp[10][10];

    // Copy matrix
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            temp[i][j] = mat[i][j];

    for(int i=0; i<n; i++) {
        if(temp[i][i] == 0) {
            // Find non-zero to swap
            for(int j=i+1; j<n; j++) {
                if(temp[j][i] != 0) {
                    for(int k=0; k<n; k++) {
                        swap(temp[i][k], temp[j][k]);
                    }
                    det = -det; // Swapping rows changes sign
                    break;
                }
            }
            if(temp[i][i] == 0)
                return 0; // Singular matrix
        }

        for(int j=i+1; j<n; j++) {
            double ratio = temp[j][i] / temp[i][i];
            for(int k=i; k<n; k++)
                temp[j][k] -= ratio * temp[i][k];
        }
    }

    for(int i=0; i<n; i++)
        det *= temp[i][i];

    return det;
}

int main() {
    int n;
    double mat[10][10];

    cout << "Enter size of square matrix: ";
    cin >> n;

    cout << "Enter matrix elements:\n";
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            cin >> mat[i][j];

    cout << "Determinant: " << determinant(mat, n) << endl;

    return 0;
}

