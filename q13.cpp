#include <iostream>
#include <chrono>
using namespace std;

//single loop add 1 for n times
auto singleLoop(int n){
    long long sum = 0;

    auto start = chrono::steady_clock::now();
    for (int i=1;i<=n;i++){
        sum += 1;
    }
    auto end = chrono::steady_clock::now();

    chrono::duration<double, milli> msSingle = end - start;

    return msSingle.count();
}

//nested loop add 1 for n x n times
long long nestedLoop(int n){
    long long sum = 0;
    for (int i=1;i<=n;i++){ //jumlah iteration = i
        for (int j=1;j<=n;j++){ //jumlah iteration = j
            sum += 1; //run sebanyak i * j
        }
    }
    return sum;
}

// for (int i=1: i<=2; i++){
//     for(int j=1;j<=10;j++){
//         //do something jalan sebanyak 2 * 10 = 20
//     }
// }

// i = 1
//     j = 1
//     j = 2
//     ...
//     j = 10
//     total ud jalan 10 kali
// i = 2
//     j = 1
//     j = 2
//     ...
//     j = 10
//     total ud jalan 10 kali
// total 20 kali

int main () {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // auto startSingle = chrono::steady_clock::now();

    // long long singleSum = singleLoop(n);

    // auto endSingle = chrono::steady_clock::now();
    // chrono::duration<double, milli> msSingle = endSingle - startSingle;

    auto startNested = chrono::steady_clock::now();

    long long nestedSum = nestedLoop(n);

    auto endNested = chrono::steady_clock::now();
    chrono::duration<double, milli> msNested = endNested - startNested;

    cout << "Single loop: " << n << " steps, " << singleLoop(n) << " ms" << endl;
    cout << "Nested loop: " << n*n << " steps, " << msNested.count() << " ms" << endl;

    return 0;
}