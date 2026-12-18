#include <iostream>
#include <iomanip>
using namespace std;

const double OVERTIME_THRESHOLD = 40.0;
const double OVERTIME_MULTIPLIER = 1.5;

double PayRate(char jobCode);
double GrossPay(double hours, double rate);

int main()
{
    string lastName;
    char jobCode;
    double hours, rate, grossPay;
    double totalGrossPay = 0.0;

    cout << fixed << setprecision(2);
    cout << "Enter last name, job code (L, A, J), and hours (Ctrl+Z to stop): ";

    while (!cin.eof())
    {
        cin >> lastName >> jobCode >> hours;
        rate = PayRate(jobCode);
        grossPay = GrossPay(hours, rate);

        totalGrossPay += grossPay;

        cout << lastName << " gross pay: $" << grossPay << endl << endl;

        cout << "Enter last name, job code (L, A, J), and hours (Ctrl+Z and Enter to stop): ";
    }

    cout << endl;
    cout << "Total of all gross pay: $" << totalGrossPay << endl;

    return 0;
}

double PayRate(char jobCode)
{
    double rate;

    switch (toupper(jobCode))
    {
    case 'L': rate = 25.00; break;
    case 'A': rate = 30.00; break;
    case 'J': rate = 50.00; break;
    default:
        cout << "Invalid job code, rate set to 0." << endl;
        rate = 0.0;
    }

    return rate;
}

double GrossPay(double hours, double rate)
{
    double grossPay;

    if (hours <= OVERTIME_THRESHOLD)
        grossPay = hours * rate;
    else
        grossPay = (OVERTIME_THRESHOLD * rate) +
        ((hours - OVERTIME_THRESHOLD) * rate * OVERTIME_MULTIPLIER);

    return grossPay;
}