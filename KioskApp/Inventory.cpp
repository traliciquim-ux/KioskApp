#include <iostream>
#include "Inventory.h"
using namespace std;

void initializeInventory(string categories[], string products[],
    double prices[], int stocks[])
{
    categories[0] = "Burgers";
    categories[1] = "Drinks";
    categories[2] = "Fries";
    categories[3] = "Desserts";
    categories[4] = "Meals";

    // Burgers
    products[0] = "Classic Burger";
    products[1] = "Cheese Burger";
    products[2] = "Double Burger";
    products[3] = "Bacon Burger";
    products[4] = "Chicken Burger";
    products[5] = "Spicy Burger";
    products[6] = "Mushroom Burger";
    products[7] = "BBQ Burger";
    products[8] = "Hawaiian Burger";
    products[9] = "Deluxe Burger";

    // Drinks
    products[10] = "Coke";
    products[11] = "Sprite";
    products[12] = "Royal";
    products[13] = "Iced Tea";
    products[14] = "Lemonade";
    products[15] = "Water";
    products[16] = "Milk Tea";
    products[17] = "Coffee";
    products[18] = "Chocolate Drink";
    products[19] = "Orange Juice";

    // Fries
    products[20] = "Regular Fries";
    products[21] = "Large Fries";
    products[22] = "Cheese Fries";
    products[23] = "BBQ Fries";
    products[24] = "Sour Cream Fries";
    products[25] = "Curly Fries";
    products[26] = "Waffle Fries";
    products[27] = "Potato Wedges";
    products[28] = "Loaded Fries";
    products[29] = "Spicy Fries";

    // Desserts
    products[30] = "Ice Cream";
    products[31] = "Chocolate Sundae";
    products[32] = "Vanilla Sundae";
    products[33] = "Brownie";
    products[34] = "Donut";
    products[35] = "Chocolate Cake";
    products[36] = "Cheesecake";
    products[37] = "Cookies";
    products[38] = "Apple Pie";
    products[39] = "Muffin";

    // Meals
    products[40] = "Burger Meal";
    products[41] = "Chicken Meal";
    products[42] = "Steak Meal";
    products[43] = "Rice Meal";
    products[44] = "Fish Meal";
    products[45] = "Pasta Meal";
    products[46] = "Spaghetti Meal";
    products[47] = "Hotdog Meal";
    products[48] = "Combo Meal";
    products[49] = "Family Meal";

    for (int i = 0; i < 50; i++)
    {
        prices[i] = 50 + (i * 5);
        stocks[i] = 20;
    }
}

void displayStocks(string products[], int stocks[])
{
    cout << "\n========== INVENTORY ==========\n";

    for (int i = 0; i < 50; i++)
    {
        cout << i + 1 << ". " << products[i]
            << " - Stock: " << stocks[i] << endl;
    }
}

void addStocks(string products[], int stocks[])
{
    int productChoice;
    int quantity;

    displayStocks(products, stocks);

    cout << "\nEnter product number to restock (1-50): ";
    cin >> productChoice;

    if (productChoice >= 1 && productChoice <= 50)
    {
        cout << "Selected: " << products[productChoice - 1] << endl;
        cout << "Enter quantity to add: ";
        cin >> quantity;

        if (quantity > 0)
        {
            stocks[productChoice - 1] += quantity;
            cout << "Stock successfully updated!\n";
        }
        else
        {
            cout << "Invalid quantity!\n";
        }
    }
    else
    {
        cout << "Invalid product number!\n";
    }
}