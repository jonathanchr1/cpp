#include <iostream>
using namespace std;

int main() {
    cout << "Enter 8 numbers: ";
    int arr[8];
    int even = 0;
    int odd = 0;

    for (int i=0; i<8; i++) {
        cin >> arr[i];

        if (arr[i] % 2 == 0){
            even++;
        } else {
            odd++;
        }
    }

    cout << "Even: " << even << "\n";
    cout << "Odd: " << odd;

    return 0;
}