#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Product {
    private:
        string name;
        int quantity;
        double price;
    public:
        Product(string name, int quantity, double price){
            this->name = name;
            this->quantity = quantity;
            this->price = price;
        }

        double value(){
            return this->quantity * this->price;
        }

        void display(){
            cout << left << setw(15) << this->name << "RM " << this->value() << "\n";
        }
};

int main() {
    Product products[4] = {
        Product("Laptop", 1, 1250.00),
        Product("ROG", 10, 750.00),
        Product("ALLS2", 5, 500.00),
        Product("BanaPass", 2, 250.00),
    }; 

    double total = 0;

    for (int i = 0; i < 4; i++){
        products[i].display();
        total += products[i].value();
    }
    
    cout << "Total Stock Value: RM " << total << "\n";
    return 0;
}