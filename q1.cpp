#include <iostream>
using namespace std;

int main() {
    int n; //bikin n untuk simpan jumlah number
    cout << "How many numbers?";
    cin >> n;

    cout << "Enter " << n << " numbers: ";

    int arr[n];
    // array: 5 7 1 2 3 ?
    // index: 0 1 2 3 4 5
    // size = 5 error

    for (int i=n-1; i>=0; i--){ //for int i=0; i<=n-1; i++
        cin >> arr[i];
    }
    // input : 5 7 8 9 1
    // store : 1 9 8 7 5

    cout << "Reversed: ";
    for (int i=0; i<n; i++){ //for int i=0; i<=n-1; i++
        cout << arr[i];
    }

    return 0;
}