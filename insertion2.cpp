#include <iostream>
using namespace std;

int main() {
    string item = "Laptop Bag";
    int    qty  = 2;
    double price = 15.99;
    double total = qty * price;

    cout << "-----------------------------" << endl;
    cout << "Item  : " << item  << endl;
    cout << "Qty   : " << qty   << endl;
    cout << "Price : $" << price << endl;
    cout << "Total : $" << total << endl;
    cout << "-----------------------------" << endl;

    return 0;
}