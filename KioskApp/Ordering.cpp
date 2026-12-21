#include <iostream>
#include "Ordering.h"
#include "Products.h"
using namespace std;

void orderingInterface(string categories[], string products[],
    double prices[], int stocks[], int orderQuantity[])
{
    int categoryChoice;
    int productChoice;
    int quantity;
    int addChoice;

    while (true)
    {
        categoryChoice = selectCategory(categories);

        if (categoryChoice == -1)
        {
            break;
        }

        if (categoryChoice == -2)
        {
            continue;
        }

        productChoice = selectProduct(categoryChoice,
            products, prices, stocks);

        if (productChoice == -1 || productChoice == -2)
        {
            continue;
        }

        if (stocks[productChoice] == 0)
        {
            cout << "Sorry, this product is out of stock!\n";
            continue;
        }

        cout << "\nSelected: " << products[productChoice] << endl;
        cout << "Price: P" << prices[productChoice] << endl;
        cout << "Available stock: "
            << stocks[productChoice] - orderQuantity[productChoice]
            << endl;

        cout << "Enter quantity: ";
        cin >> quantity;

        if (quantity <= 0)
        {
            cout << "Invalid quantity!\n";
            continue;
        }

        if (quantity > stocks[productChoice] -
            orderQuantity[productChoice])
        {
            cout << "Not enough stock available!\n";
            continue;
        }

        cout << "\n[1] Add to order\n";
        cout << "[2] Cancel\n";
        cout << "Choice: ";
        cin >> addChoice;

        if (addChoice == 1)
        {
            orderQuantity[productChoice] += quantity;
            cout << "Added to order!\n";
        }
        else
        {
            cout << "Product selection cancelled.\n";
        }
    }
}

void displayOrders(string products[], double prices[],
    int orderQuantity[])
{
    cout << "\n========== YOUR ORDER ==========\n";

    for (int i = 0; i < 50; i++)
    {
        if (orderQuantity[i] > 0)
        {
            cout << products[i]
                << " | Quantity: " << orderQuantity[i]
                << " | Price: P" << prices[i]
                << " | Subtotal: P"
                << prices[i] * orderQuantity[i] << endl;
        }
    }
}

double calculateTotal(double prices[], int orderQuantity[])
{
    double total = 0;

    for (int i = 0; i < 50; i++)
    {
        total += prices[i] * orderQuantity[i];
    }

    return total;
}