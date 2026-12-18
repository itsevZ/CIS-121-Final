#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;

void calcInvestment(double amount, double rate5, double rate10, double &fiveYearAmount, double &tenYearAmount)
{
    fiveYearAmount = amount * pow(1 + rate5, 5);
    tenYearAmount = amount * pow(1 + rate10, 10);
}

int main()
{
    double amount, rate5, rate10, fiveYearAmount, tenYearAmount;

    cout << setprecision(2) << fixed;
    cout << "Enter investment amount, 5 year rate and 10 year rate\n"
         << "(rates in decimal form, e.g. 0.05; Ctrl+Z to stop): ";

    while (cin >> amount >> rate5 >> rate10)
    {
        calcInvestment(amount, rate5, rate10, fiveYearAmount, tenYearAmount);

        cout << "Investment amount:  $" << setw(10) << amount << endl;
        cout << "Five year amount:   $" << setw(10) << fiveYearAmount << endl;
        cout << "Ten year amount:    $" << setw(10) << tenYearAmount << endl;

        cout << "\nEnter investment amount, 5 year rate and 10 year rate\n"
             << "(rates in decimal form, e.g. 0.05; Ctrl+Z to stop): ";
    }

    return 0;
}
