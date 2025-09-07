#include <iostream>
using namespace std;

int main() {
    int n;
    double A[10][10], L[10][10] = {0}, U[10][10] = {0};

    cout << "Enter size of square matrix: ";
    cin >> n;

    cout << "Enter matrix elements:\n";
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            cin >> A[i][j];

    for(int i=0; i<n; i++) {
        // Upper Triangular
        for(int k=i; k<n; k++) {
            double sum = 0;
            for(int j=0; j<i; j++)
                sum += L[i][j] * U[j][k];
            U[i][k] = A[i][k] - sum;
        }

        // Lower Triangular
        for(int k=i; k<n; k++) {
            if(i == k)
                L[i][i] = 1; // Diagonal as 1
            else {
                double sum = 0;
                for(int j=0; j<i; j++)
                    sum += L[k][j] * U[j][i];
                L[k][i] = (A[k][i] - sum) / U[i][i];
            }
        }
    }

    cout << "Lower Triangular Matrix L:\n";
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++)
            cout << L[i][j] << " ";
        cout << endl;
    }

    cout << "Upper Triangular Matrix U:\n";
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++)
            cout << U[i][j] << " ";
        cout << endl;
    }

    return 0;
}

