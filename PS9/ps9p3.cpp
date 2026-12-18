#include <iostream>
#include <iomanip>
using namespace std;

const double GAS_PRICE = 3.50;

double MPG(double miles, double gallons);
double GasCost(double gallons);

int main()
{
    string city;
    double miles, gallons, mpg, cost;
    double totalGasCost = 0.0;

    cout << fixed << setprecision(2);
    cout << "Enter destination city, miles, and gallons (Ctrl+Z and enter to stop): ";

    while (!cin.eof())
    {
        cin >> city >> miles >> gallons;
        mpg = MPG(miles, gallons);
        cost = GasCost(gallons);

        totalGasCost += cost;

        cout << "Destination: " << city << endl;
        cout << "Miles per gallon: " << mpg << endl;
        cout << "Cost of gas: $" << cost << endl << endl;

        cout << "Enter destination city, miles, and gallons (Ctrl+Z and enter to stop): ";
    }

    cout << endl;
    cout << "Total cost of gas: $" << totalGasCost << endl;

    return 0;
}

// Returns miles divided by gallons (0 if gallons is 0)
double MPG(double miles, double gallons)
{
    if (gallons == 0)
        return 0.0;

    return miles / gallons;
}

// Returns gallons times $3.50
double GasCost(double gallons)
{
    return gallons * GAS_PRICE;
}