#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    const double TAX_RATE = 0.075;
    double price;

    cout << "Enter the price of the item ($): ";
    cin >> price;

    double salesTax = price * TAX_RATE;
    double total = price + salesTax;

    cout << setprecision(2) << fixed;
    cout << "Original Price: $" << price << endl;
    cout << "Sales Tax: $" << salesTax << endl;
    cout << "Total Cost: $" << total << endl;
}

/*
OUTPUT:

Enter the price of the item ($): 24.10
Original Price: $24.10
Sales Tax: $1.81
Total Cost: $25.91

*/