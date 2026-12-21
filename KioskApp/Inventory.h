#pragma once
#include <string>
using namespace std;

void initializeInventory(string categories[], string products[],
    double prices[], int stocks[]);

void displayStocks(string products[], int stocks[]);

void addStocks(string products[], int stocks[]);