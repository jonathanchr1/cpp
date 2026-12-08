#include <iostream>
#include <cmath>
using namespace std;

// Soal 8: Number triangle
// Input jumlah baris: 4 -> bikin var baru rows
// Iterasi ke-1 (i=0): 1 j=i 

// 1 (i=1; j=1)
// 1 2 (i=2; j=2)
// 1 2 3 (i=3; j=3)
// 1 2 3 4 (i=4)

// nested loop

// Soal 9
// User diprompt untuk input weight & height (Space separated)
// Calculate BMI (di-display juga) -> decimal
// Category based on BMI
// Use functions

// Soal 10
// Input seconds
// Seconds -> minutes
// pake /, %

// Soal 11
// Input number
// Calculate digits in number => 1234 -> 1+2+3+4=10
// Use recursive -> function panggil dirinya sendiri
// func sumDigits(number)

double calculateBMI(double weightKg, double heightCm){
    return weightKg / (heightCm * heightCm);
}

string bmiCategory(double bmi){
    if (bmi < 18.5){
        return "Underweight";
    } else if (bmi < 25){
        return "Normal";
    } else if (bmi < 30){
        return "Overweight";
    } else {
        return "Obese";
    }
}

void splitTime(int totalSeconds, int &minutes, int &seconds){
    minutes = totalSeconds / 60;
    seconds = totalSeconds % 60;
}

int sumDigits(int n){
    if(n == 0){
        return 0;
    }
    return (n % 10) + sumDigits(n / 10);
}
// 1: 4 + sumDigits(123)
// 2: 4 + [3 + sumDigits(12)]

// n = 1234
// n % 10 -> 1234 % 10 = 4 (masukin ke sum)
// n /= 10 -> 1234 / 10 = 123

int main() {
    /* Soal 8
    int rows;

    std::cout << "Enter number of rows: ";
    std::cin >> rows;

    for (int i=1; i <= rows; i++){
        for (int j=1; j<=i; j++){
            cout << j << " ";
        }
        cout << endl;
    }
    */

    /*Soal 9
    double weight, height;

    cout << "Enter weight (kg) and height (m): ";
    cin >> weight >> height;

    double bmi = calculateBMI(weight, height);
    string category = bmiCategory(bmi);

    cout << "BMI: " << round(bmi * 10.0) / 10.0 << "\n";
    cout << "Category: " << category << "\n";
    */

    /*Soal 10
    int totalSeconds;
    int minutes = 0;
    int seconds = 0;

    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    splitTime(totalSeconds, minutes, seconds);

    cout << totalSeconds << " seconds = " << minutes << " min " << seconds << " s\n";
    // 125 seconds = 2 min 5 s
    */

    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Sum of digits: " << sumDigits(n) << endl;
    
}