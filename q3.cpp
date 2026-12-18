#include <iostream>
using namespace std;

int main() {
    //char arr[i][j]
    char arr[3][4] = {
        {'X', 'X', 'X', 'O'},
        {'X', 'O', 'O', 'O'},
        {'O', 'X', 'O', 'O'},
    };

    int free = 0;
    for (int i=0;i<3;i++){
        for (int j=0;j<4;j++){
            if (arr[i][j] == 'O') //cek kursi free
            {
                free++;
            }
        }
    }

    cout << "   1 2 3 4" << "\n"; // tab

    char row[3] = {'A', 'B', 'C'};

    for (int i=0;i<3;i++){
        cout << row[i] << "  ";
        for (int j=0;j<4;j++){
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }

    //i*j = row*col
    //    col col col
    //row
    //row

    cout << "Free seats: " << free << "\n";

    return 0;
}