#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	char job_code;
	string lname;
	double hours, pay_rate, total;
	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your job code (E, J, or A): ";
	cin >> job_code;
	cout << "Enter the number of hours worked: ";
	cin >> hours;

	if (job_code == 'E')
		pay_rate = 25.00;
	else if (job_code == 'J')
		pay_rate = 20.00;
	else if (job_code == 'A')
		pay_rate = 15.00;

	total = hours * pay_rate;

	cout << setprecision(2) << fixed;
	cout << "Employee " << setw(10) << lname << endl;
	cout << "Job Code: " << setw(10) << job_code << endl;
	cout << "Hours Worked: " << setw(10) << hours << endl;
	cout << "Total Pay: " << setw(10) << total << endl;
	cout << "Pay Rate: " << setw(10) << pay_rate << endl;

	return 0;
}