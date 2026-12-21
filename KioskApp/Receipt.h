#pragma once
#include <string>
using namespace std;

void printReceipt(string cashierName, string method,
    string products[], double prices[], int orderQuantity[],
    double total, double amountPaid, double change);