#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    double price;
};

int main() {
    Book books[3];
    for (int i=0; i<3; i++){
        cout << "Book " << (i+1) << " title: ";
        getline(cin, books[i].title); //getline -> trim spaces "Test Book     " = "Test Book"
        cout << "Price (RM): ";
        cin >> books[i].price;
        cin.ignore(); // clear leftover '\n'
    }

    int cheapestBookIdx = 0;

    for (int i=0; i<3; i++){
        if (books[cheapestBookIdx].price > books[i].price){ //search cheaper book
            cheapestBookIdx = i;
        }
    }

    cout << "Cheapest Book: " << books[cheapestBookIdx].title << " (RM " << books[cheapestBookIdx].price << ")\n";
    return 0;
}