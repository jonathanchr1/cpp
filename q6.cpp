#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    private:
        double balance;

    public:
        BankAccount(double balance){
            this->balance = balance;
        }

        void deposit(double balance){
            this->balance += balance;
            cout << "Updated Balance: RM " << this->balance << "\n";
        }

        void withdraw(double balance){
            if (this->balance < balance){
                cout << "Withdrawal of RM " << balance << " refused: not enough balance.\n";
                cout << "Balance: RM " << this->balance << "\n";
            } else {
                cout << "Withdrawal of RM " << balance << " successful.\n";
                this->balance -= balance;
                cout << "Balance: RM " << this->balance << "\n";
            }
        }
};

int main() {
    BankAccount ba1(250.00);
    ba1.deposit(50.00);
    ba1.withdraw(500.00);
    ba1.withdraw(100.00);
    return 0;
}