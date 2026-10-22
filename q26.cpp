#include <iostream>
using namespace std;

void deposit(double &balance, double amt) {
    if (amt > 0)
        balance += amt;
}

bool withdraw(double &balance, double amt) {
    if (amt <= 0 || amt > balance)
        return false;

    balance -= amt;
    return true;
}

int main() {
    double balance = 1000, amt;
    int choice;

    cout << "1. Deposit\n2. Withdraw\n";
    cin >> choice;

    cout << "Enter amount: ";
    cin >> amt;

    if (choice == 1) {
        deposit(balance, amt);
        cout << "Deposit successful";
    }
    else if (choice == 2) {
        if (withdraw(balance, amt))
            cout << "Withdrawal successful";
        else
            cout << "Insufficient balance or invalid amount";
    }
    else {
        cout << "Invalid choice";
    }

    cout << "\nBalance = " << balance;

    return 0;
}