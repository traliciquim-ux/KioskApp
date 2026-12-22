#include <iostream>
#include "Products.h"
using namespace std;

int selectCategory(string categories[])
{
    int choice;

    cout << "\n========== PRODUCT CATEGORIES ==========\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "[" << i + 1 << "] " << categories[i] << endl;
    }

    cout << "[0] Proceed to checkout\n";
    cout << "Choose category: ";
    cin >> choice;

    if (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Invalid input! Please enter a number.\n";
        return -2;
    }

    if (choice == 0)
    {
        return -1;
    }
    else if (choice >= 1 && choice <= 5)
    {
        return choice - 1;
    }
    else
    {
        cout << "Invalid category!\n";
        return -2;
    }
}

int selectProduct(int categoryIndex, string products[],
    double prices[], int stocks[])
{
    int choice;
    int start = categoryIndex * 10;

    cout << "\n========== PRODUCTS ==========\n";

    for (int i = 0; i < 10; i++)
    {
        cout << "[" << i + 1 << "] "
            << products[start + i]
            << " - P" << prices[start + i]
            << " - Stock: " << stocks[start + i] << endl;
    }

    cout << "[0] Back to categories\n";
    cout << "Choose product: ";
    cin >> choice;

    if (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Invalid input! Please enter a number.\n";
        return -2;
    }

    if (choice == 0)
    {
        return -1;
    }
    else if (choice >= 1 && choice <= 10)
    {
        return start + choice - 1;
    }
    else
    {
        cout << "Invalid product!\n";
        return -2;
    }
}