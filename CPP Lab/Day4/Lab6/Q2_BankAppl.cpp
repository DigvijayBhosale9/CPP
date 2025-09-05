#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int acctNo;
    string custName;
    double balance;

public:
    BankAccount(int no, string name, double bal) {
        acctNo = no;
        custName = name;
        balance = bal;
    }

    BankAccount(int no, string name) {
        acctNo = no;
        custName = name;
        balance = 0.0;
    }

    void deposit(double amt) {
        if (amt > 0) {
            balance = balance + amt;
            cout << "Deposited: " << amt << " New Balance: " << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw method
    void withdraw(double amt) {
        if (amt > 0 && amt <= balance) {
            balance = balance - amt;
            cout << "Withdrawn: " << amt << " New Balance: " << balance << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    void display() {
        cout << "Account No: " << acctNo<< " Name: " << custName<< " Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc1(101, "Min", 5000);
    acc1.display();

    BankAccount acc2(102, "Max");
    acc2.display();

    acc1.deposit(2000);
    acc1.withdraw(3000);

    acc2.deposit(1000);
    acc2.withdraw(500);

    return 0;
}
