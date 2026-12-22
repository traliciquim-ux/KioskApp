#include <iostream>
#include <string>

#include "Login.h"
#include "Inventory.h"
#include "Ordering.h"
#include "Checkout.h"

using namespace std;

int main(){
    string categories[5];
    string products[50];
    double prices[50];
    int stocks[50];
    int orderQuantity[50] = { 0 };


    initializeInventory(categories, products, prices, stocks);

    while (true)
    {

        string currentCashier = loginInterface();


        if (currentCashier == "")
        {
            break;
        }

        cout << "\nWelcome, " << currentCashier << "!\n";

        cout << "\n========== Athletiq Store ==========\n";


        orderingInterface(categories, products, prices,
            stocks, orderQuantity);

        checkoutInterface(currentCashier, products, prices,
            stocks, orderQuantity);

        cout << "\nReturning to cashier login...\n";
    }

    cout << "\nProgram ended.\n";

    return 0;
}