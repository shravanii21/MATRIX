#include <iostream>
using namespace std;

int main() {
    int n;
    int mat[100][100];

    cout << "Enter size of NxN matrix: ";
    cin >> n;

    cout << "Enter matrix elements:\n";
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            cin >> mat[i][j];

    cout << "Upper Triangular Matrix:\n";
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            if(j >= i)
                cout << mat[i][j] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }

    return 0;
}

