#include <iostream>
#include <iomanip>
using namespace std;

double CostPerHour(char districtCode);
double Tuition(int creditHours, double costPerHour);

int main()
{
    string lastName;
    int creditHours;
    char districtCode;
    double costPerHour, tuition;
    double totalTuition = 0.0;

    cout << fixed << setprecision(2);
    cout << "Enter last name, credit hours, and district code (I or O) (Ctrl+Z to stop): ";

    while (!cin.eof())
    {
        cin >> lastName >> creditHours >> districtCode;
        costPerHour = CostPerHour(districtCode);
        tuition = Tuition(creditHours, costPerHour);

        totalTuition += tuition;

        cout << lastName << " tuition: $" << tuition << endl << endl;

        cout << "Enter last name, credit hours, and district code (I or O) (Ctrl+Z and enter to stop): ";
    }

    cout << endl;
    cout << "Total of all tuition costs: $" << totalTuition << endl;

    return 0;
}

double CostPerHour(char districtCode)
{
    double cost;

    if (toupper(districtCode) == 'I')
        cost = 250.00;
    else if (toupper(districtCode) == 'O')
        cost = 550.00;
    else
    {
        cout << "Invalid district code, cost set to 0." << endl;
        cost = 0.0;
    }

    return cost;
}


double Tuition(int creditHours, double costPerHour)
{
    return creditHours * costPerHour;
}