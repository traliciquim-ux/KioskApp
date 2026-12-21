#pragma once
#include <string>
using namespace std;

int selectCategory(string categories[]);

int selectProduct(int categoryIndex, string products[],
    double prices[], int stocks[]);