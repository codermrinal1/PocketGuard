#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const int MAX = 100;  // max number of expenses
    string categories[MAX];
    float amounts[MAX];

    int count = 0;
    int choice;
    float total = 0;

    do {
        cout << "\n=== PocketGuard Expense Tracker ===\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Show Total\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            if (count < MAX) {
                cout << "Enter category: ";
                cin >> categories[count];

                cout << "Enter amount: ";
                cin >> amounts[count];

                cout << "Expense added!\n";
                count++;
            } else {
                cout << "Expense list full!\n";
            }
        }
        else if (choice == 2) {
            cout << "\n--- All Expenses ---\n";
            if (count == 0) {
                cout << "No expenses yet.\n";
            } else {
                for (int i = 0; i < count; i++) {
                    cout << i+1 << ". " << categories[i]
                         << " — " << amounts[i] << "\n";
                }
            }
        }
        else if (choice == 3) {
            total = 0;
            for (int i = 0; i < count; i++) {
                total += amounts[i];
            }
            cout << "Total Expenses: " << total << "\n";
        }
        else if (choice == 4) {
            cout << "Exiting. Goodbye!\n";
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
        
    } while (choice != 4);

    return 0;
}
