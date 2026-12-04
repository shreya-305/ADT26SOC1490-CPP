#include <iostream>
#include <string>
#include <vector>
#include <exception>
using namespace std;

class BankException : public exception {
    private:
        string message;
    public:
        BankException(string msg) : message(msg) {}
        const char* what() const noexcept override {
            return message.c_str();
        }
};

template <typename T>
class Account {
    private:
        int accountNumber;
        string accountHolder;
        T balance;
        static int totalAccounts;

    public:
        Account(int number = 0, string holder = "Unknown", T initialBalance = 0) {
            accountNumber = number;
            accountHolder = holder;
            if (initialBalance < 0) {
                throw BankException("Initial balance cannot be negative!");
            }
            balance = initialBalance;
            totalAccounts++;
        }

        Account(const Account &acc) {
            accountNumber = acc.accountNumber;
            accountHolder = acc.accountHolder;
            balance = acc.balance;
            totalAccounts++;
        }

        ~Account() {
            totalAccounts--;
        }

        void deposit(T amount) {
            if (amount <= 0) {
                throw BankException("Deposit amount must be positive!");
            }
            balance += amount;
            cout << "Deposited: " << amount << ". New balance: " << balance << endl;
        }

        void withdraw(T amount) {
            if (amount <= 0) {
                throw BankException("Withdrawal amount must be positive!");
            }
            if (amount > balance) {
                throw BankException("Insufficient funds!");
            }
            balance -= amount;
            cout << "Withdrawn: " << amount << ". Remaining balance: "
                 << balance << endl;
        }

        T getBalance() const { return balance; }

        void display() const {
            cout << "Account Number: " << accountNumber << endl;
            cout << "Account Holder: " << accountHolder << endl;
            cout << "Balance: " << balance << endl;
        }

        static int getTotalAccounts() {
            return totalAccounts;
        }
};

template <typename T>
int Account<T>::totalAccounts = 0;

template <typename T>
T findMaxBalance(const Account<T> &acc1, const Account<T> &acc2) {
    return (acc1.getBalance() > acc2.getBalance()) ?
           acc1.getBalance() : acc2.getBalance();
}

int main() {
    try {
        Account<int> intAcc(1001, "John Doe", 5000);
        intAcc.display();
        intAcc.deposit(2000);
        intAcc.withdraw(1500);
        intAcc.display();

        Account<double> doubleAcc(1002, "Jane Smith", 1000.50);
        doubleAcc.display();
        doubleAcc.deposit(500.75);
        doubleAcc.withdraw(200.25);
        doubleAcc.display();

        cout << "\nTotal accounts: " << Account<int>::getTotalAccounts() << endl;

    } catch (const BankException &e) {
        cerr << "Bank Error: " << e.what() << endl;
    } catch (const exception &e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}