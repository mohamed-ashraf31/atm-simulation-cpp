#include <iostream>
using namespace std;

double balance = 1000.0;
const int correctPassword = 1234;

void show() {
    cout << "\n===== ATM MENU =====\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit\n";
    cout << "3. Withdraw\n";
    cout << "4. Exit\n";
    cout << "Choose an option: ";
}

void process() {
    int enteredPassword;

    cout << "Enter your password: ";
    cin >> enteredPassword;

    if (enteredPassword != correctPassword) {
        cout << "Incorrect password.\n";
        return;
    }

    int choice;

    do {
        show();
        cin >> choice;

        double amount;

        switch (choice) {
        case 1:
            cout << "Your balance is: " << balance << '\n';
            break;

        case 2:
            cout << "Enter deposit amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Amount must be positive.\n";
            } else {
                balance += amount;
                cout << "New balance: " << balance << '\n';
            }
            break;

        case 3:
            cout << "Enter withdrawal amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Amount must be positive.\n";
            } else if (amount > balance) {
                cout << "Insufficient balance.\n";
            } else {
                balance -= amount;
                cout << "New balance: " << balance << '\n';
            }
            break;

        case 4:
            cout << "Thank you for using the ATM.\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 4);
}

int main() {
    process();
    return 0;
}
