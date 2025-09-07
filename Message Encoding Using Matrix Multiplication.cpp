#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cout << "Enter rows and columns of key matrix: ";
    cin >> n >> m;

    int key[100][100];
    cout << "Enter key matrix elements:\n";
    for(int i=0; i<n; i++)
        for(int j=0; j<m; j++)
            cin >> key[i][j];

    cout << "Enter length of message (multiple of " << m << "): ";
    int len;
    cin >> len;

    vector<int> message(len);
    cout << "Enter message as integers:\n";
    for(int i=0; i<len; i++)
        cin >> message[i];

    // Matrix multiplication: encoded message blocks
    cout << "Encoded message:\n";
    for(int i=0; i<len; i += m) {
        for(int row=0; row<n; row++) {
            int val = 0;
            for(int col=0; col<m; col++) {
                val += key[row][col] * message[i+col];
            }
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}

