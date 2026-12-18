#include <iostream>
using namespace std;

int main() {
    int arr[3][3];

    cout << "Enter a 3x3 matrix:\n";
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            cin >> arr[i][j];
        }
    }

    cout << "Transpose:\n";
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            cout << arr[j][i] << "\t";
        }
        cout << "\n";
    }

    return 0;
}