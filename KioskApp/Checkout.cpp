#include <iostream>
#include "Checkout.h"
#include "Ordering.h"
#include "Inventory.h"
#include "Payment.h"
#include "Receipt.h"
using namespace std;

void checkoutInterface(string cashierName, string products[],
    double prices[], int stocks[], int orderQuantity[])
{
    int choice;
    int productChoice;
    int quantity;

    double total;
    double amountPaid;
    double change;

    string method;

    while (true)
    {
        displayOrders(products, prices, orderQuantity);

        total = calculateTotal(prices, orderQuantity);

        if (total == 0)
        {
            cout << "\nYour order is empty.\n";
            return;
        }

        cout << "\nTotal Amount: P" << total << endl;

        cout << "\n========== CHECKOUT ==========\n";
        cout << "[1] Proceed to payment\n";
        cout << "[2] Remove an item\n";
        cout << "[3] Add stocks\n";
        cout << "[4] Cancel transaction\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            if (paymentInterface(total, method, amountPaid, change))
            {
                // Deduct stock after successful payment
                for (int i = 0; i < 50; i++)
                {
                    stocks[i] -= orderQuantity[i];
                }

                printReceipt(cashierName, method, products, prices,
                    orderQuantity, total, amountPaid, change);

                // Clear order after payment
                for (int i = 0; i < 50; i++)
                {
                    orderQuantity[i] = 0;
                }

                return;
            }

            break;
        }

        case 2:
            cout << "Enter product number to remove (1-50): ";
            cin >> productChoice;

            if (productChoice >= 1 && productChoice <= 50)
            {
                int index = productChoice - 1;

                if (orderQuantity[index] > 0)
                {
                    cout << "Quantity to remove: ";
                    cin >> quantity;

                    if (quantity > 0 && quantity <= orderQuantity[index])
                    {
                        orderQuantity[index] -= quantity;
                        cout << "Item quantity updated!\n";
                    }
                    else
                    {
                        cout << "Invalid quantity!\n";
                    }
                }
                else
                {
                    cout << "That product is not in your order!\n";
                }
            }
            else
            {
                cout << "Invalid product number!\n";
            }

            break;

        case 3:
            addStocks(products, stocks);
            break;

        case 4:
            cout << "Transaction cancelled!\n";

            for (int i = 0; i < 50; i++)
            {
                orderQuantity[i] = 0;
            }

            return;

        default:
            cout << "Invalid choice!\n";
        }
    }
}