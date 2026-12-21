#pragma once
#include <string>
using namespace std;

void orderingInterface(string categories[], string products[],
    double prices[], int stocks[], int orderQuantity[]);

void displayOrders(string products[], double prices[],
    int orderQuantity[]);

double calculateTotal(double prices[], int orderQuantity[]);