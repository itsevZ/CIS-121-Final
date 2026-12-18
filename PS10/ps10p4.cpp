#include <iostream>
#include <iomanip>
using namespace std;

void calcOrder(int widgets, double &costPerWidget, double &extendedPrice,
               double &salesTax, double &totalOrder)
{
    if (widgets >= 10000)     
        costPerWidget = 4.00;
    else if (widgets >= 5000)
        costPerWidget = 5.00;
    else                     
        costPerWidget = 10.00;

    extendedPrice = widgets * costPerWidget;
    salesTax = extendedPrice * 0.07;
    totalOrder = extendedPrice + salesTax;
}

int main()
{
    int widgets;
    double costPerWidget, extendedPrice, salesTax, totalOrder;
    double grandTotal = 0;

    cout << fixed << setprecision(2);
    cout << "Enter number of widgets (Ctrl+Z to stop): ";

    while (cin >> widgets)
    {
        calcOrder(widgets, costPerWidget, extendedPrice, salesTax, totalOrder);
        cout << setprecision(2) << fixed << endl; 
        cout << "Widgets:         " << widgets << setw(10) << endl;
        cout << "Cost per widget: $" << costPerWidget << setw(10) << endl;
        cout << "Extended price:  $" << extendedPrice << setw(10) << endl;
        cout << "Sales tax:       $" << salesTax << setw(10) << endl;
        cout << "Total order:     $" << totalOrder << setw(10) << endl;

        grandTotal += totalOrder;
        cout << "Enter number of widgets (Ctrl+Z to stop): ";
    }

    cout << "Sum of all total orders: $" << grandTotal << endl;
    return 0;
}
