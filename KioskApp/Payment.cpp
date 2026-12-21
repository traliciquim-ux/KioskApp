#include <iostream>
#include "Payment.h"
using namespace std;

bool paymentInterface(double total, string& method,
    double& amountPaid, double& change)
{
    int choice;

    cout << "\n========== PAYMENT ==========\n";
    cout << "Total amount: P" << total << endl;

    cout << "[1] Cash\n";
    cout << "[2] Card\n";
    cout << "Choose payment method: ";
    cin >> choice;

    if (choice == 1)
    {
        method = "Cash";

        do
        {
            cout << "Enter amount paid: P";
            cin >> amountPaid;

            if (amountPaid < total)
            {
                cout << "Insufficient payment! Try again.\n";
            }

        } while (amountPaid < total);

        change = amountPaid - total;

        return true;
    }
    else if (choice == 2)
    {
        method = "Card";
        amountPaid = total;
        change = 0;

        cout << "Card payment successful!\n";

        return true;
    }
    else
    {
        cout << "Invalid payment method!\n";
        return false;
    }
}