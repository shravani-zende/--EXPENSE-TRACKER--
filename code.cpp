#include <iostream>
using namespace std;

int main() {
    int balance = 0;
    int choice, amount;

    while (true) {
        cout << "\n--- Expense Tracker ---\n";
        cout << "1. Add Money\n";
        cout << "2. Add Expense\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter amount: ";
            cin >> amount;
            balance += amount;
            cout << "Money added!\n";
        }

        else if (choice == 2) {
            cout << "Enter expense: ";
            cin >> amount;

            if (amount <= balance && amount > 0) {
                balance -= amount;
                cout << "Expense recorded!\n";
            }
            else {
                cout << "Insufficient balance or invalid amount!\n";
            }
        }

        else if (choice == 3) {
            cout << "Your balance: Rs. " << balance << endl;
        }

        else if (choice == 4) {
            cout << "Thank you!\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}