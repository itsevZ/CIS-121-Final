#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string name;
	double dependents, gross_income, taxrate, agi, income_tax;
	//input phase
	cout << "Please enter your name: ";
	cin >> name;
	cout << "Please enter your number of dependents: ";
	cin >> dependents;
	cout << "Please enter your gross income: $";
	cin >> gross_income;
	
	// process phase
	agi = gross_income - (dependents * 12000);
	if (agi <= 50000)
		taxrate = .20;
	if (agi >= 50000)
		taxrate = .10;
	if (agi == 50000)
		taxrate = .10;
	income_tax = agi * taxrate;

	// output phase
	cout << setprecision(2) << fixed;
	cout << "Name: " << setw(10) << name << endl;
	cout << "Gross Income: $" << setw(10) << gross_income << endl;
	cout << "Number of Dependents: " << setw(10) << dependents << endl;
	cout << "Adjusted Gross Income: $" << setw(10) << agi << endl;
	cout << "Income Tax: $" << setw(10) << income_tax << endl;

	return 0;
}