#include <iostream>
#include <string>
using namespace class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double balance;

protected:
    void updateBalance(double newBalance) {
        this->balance = newBalance;
    }

public:
    BankAccount(string accountHolder, int accountNumber, double initialBalance) {
        this->accountHolder = accountHolder;
        this->accountNumber = accountNumber;
        this->balance = (initialBalance >= 0) ? initialBalance : 0.0;
        cout << "Account created for " << this->accountHolder
                  << " (Acc #" << this->accountNumber << ")\n";
    }

    ~BankAccount() {
        cout << "Closing account #" << this->accountNumber
                  << " for " << this->accountHolder << ".\n";
    }

    void deposit(double amount) {
        if (amount > 0) {
            this->balance += amount;
            cout << "Deposited: $" << amount << "\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }


    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount.\n";
        } else if (amount > this->balance) {
            cout << "Insufficient funds! Current balance: $" << this->balance << "\n";
        } else {
            this->balance -= amount;
            cout << "Withdrew: $" << amount << "\n";
        }
    }

 
    void checkBalance() const {
        cout << "Account #" << this->accountNumber
                  << " | Holder: " << this->accountHolder
                  << " | Balance: $" << this->balance << "\n";
    }
};

int main() {
    BankAccount myAccount("Alice", 101, 500.0);

    myAccount.checkBalance();
    myAccount.deposit(250.0);
    myAccount.withdraw(100.0);
    myAccount.withdraw(1000.0); 
    myAccount.checkBalance();

    return 0; 
}