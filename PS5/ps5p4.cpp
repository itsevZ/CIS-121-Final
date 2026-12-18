#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double salary, tax_rate{}, tax;

	cout << "Enter your salary: ";
	cin >> salary;

	if (salary > 100000)
		tax_rate = (salary * 45) / 100;
	else if (salary > 50000)
		tax_rate = (salary * 35) / 100;
	else if (salary < 50000)
		tax_rate = (salary * 25) / 100;

	tax = salary * tax_rate;

	cout << setprecision(2) << fixed;
	cout << "Your salary is:  $" << setw(10) << salary << endl;
	cout << "Your tax is:     $" << setw(10) << tax << endl;
	cout << "Your tax rate is: " << setw(10) << tax_rate * 100 << "%" << endl;


	return 0;	
}