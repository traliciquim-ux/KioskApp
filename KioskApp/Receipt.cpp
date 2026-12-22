#include <iostream>
#include <iomanip>
#include <ctime>
#include "Receipt.h"
using namespace std;

void printReceipt(string cashierName, string method,
    string products[], double prices[], int orderQuantity[],
    double total, double amountPaid, double change)
{
    time_t now = time(0);

    char dateTime[26];
    ctime_s(dateTime, sizeof(dateTime), &now);


    cout << "\n========================================\n";
    cout << "             Athletiq Store              \n";
    cout << "========================================\n";


    cout << "Date: " << dateTime;
    cout << "Cashier: " << cashierName << endl;

    cout << "----------------------------------------\n";

    cout << left << setw(20) << "Product"
        << setw(8) << "Qty"
        << "Subtotal" << endl;

    cout << "----------------------------------------\n";

    for (int i = 0; i < 50; i++)
    {
        if (orderQuantity[i] > 0)
        {
            cout << left << setw(20) << products[i]
                << setw(8) << orderQuantity[i]
                << "P" << prices[i] * orderQuantity[i] << endl;
        }
    }

    cout << "----------------------------------------\n";

    cout << "Payment Method: " << method << endl;
    cout << "Total Amount: P" << total << endl;
    cout << "Amount Paid: P" << amountPaid << endl;
    cout << "Change: P" << change << endl;

    cout << "========================================\n";
    cout << "         THANK YOU FOR ORDERING!        \n";
    cout << "========================================\n";
}