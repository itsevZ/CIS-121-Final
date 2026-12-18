#include <iostream>
#include <iomanip>
using namespace std;

double Total(int quantity, double price);
double DiscountTotal(double total);

int main()
{
    int quantity;
    double price, total, discountTotal;
    double grandTotal = 0.0, grandDiscountTotal = 0.0;

    cout << fixed << setprecision(2);
    cout << "Enter quantity and price (Ctrl+Z and enter to stop): ";

    while (!cin.eof())
    {
        cin >> quantity >> price;   
        total = Total(quantity, price);
        discountTotal = DiscountTotal(total);

        grandTotal += total;
        grandDiscountTotal += discountTotal;

        cout << "Total: $" << total << endl;
        cout << "Discount total: $" << discountTotal << endl << endl;

        cout << "Enter quantity and price (Ctrl+Z and enter to stop): ";
    }

    cout << endl;
    cout << "Sum of totals: $" << grandTotal << endl;
    cout << "Sum of discount totals: $" << grandDiscountTotal << endl;

    return 0;
}

double Total(int quantity, double price)
{
    return quantity * price;
}

double DiscountTotal(double total)
{
    double rate, discountAmount;

    if (total > 10000.00)
        rate = 0.10;
    else
        rate = 0.05;

    discountAmount = total * rate;
    return total - discountAmount;
}