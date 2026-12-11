#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class BankAccount
{
private:
    // Information hiding: private members cannot be accessed directly outside the class
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    // Constructor to initialize the account safely
    BankAccount(int accNum, const string &name, double initialBalance)
        : accountNumber(accNum), accountHolderName(name)
    {
        balance = (initialBalance >= 0) ? initialBalance : 0.0;
    }

    // Data abstraction: users interact through simple public methods
    // without needing to know how balance validation or updates are implemented
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposited: $" << fixed << setprecision(2) << amount << "\n";
        }
        else
        {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            cout << "Invalid withdrawal amount.\n";
        }
        else if (amount > balance)
        {
            cout << "Insufficient funds. Withdrawal denied.\n";
        }
        else
        {
            balance -= amount;
            cout << "Withdrawn: $" << fixed << setprecision(2) << amount << "\n";
        }
    }

    void display() const
    {
        cout << "\n--- Account Details ---\n";
        cout << "Account Number : " << accountNumber << "\n";
        cout << "Account Holder : " << accountHolderName << "\n";
        cout << "Current Balance: $" << fixed << setprecision(2) << balance << "\n";
        cout << "-----------------------\n";
    }
};

int main()
{
    BankAccount account(1001, "Aarav Sharma", 500.00);

    // Direct access like account.balance = -1000; causes a compiler error.
    // All interactions must go through the public interface.
    account.display();
    account.deposit(250.50);
    account.withdraw(100.00);
    account.withdraw(1000.00); // Triggers validation
    account.display();

    return 0;
}