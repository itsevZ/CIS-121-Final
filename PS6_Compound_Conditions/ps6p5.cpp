#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	char job_code;
	float hours, rate, gross_pay;

	cout << "Enter job code (L, J, A): ";
	cin >> job_code;
	cout << "Enter hours worked: ";
	cin >> hours;

	if (job_code == 'L' && hours > 40)
		rate = 50.00f;
	else if (job_code == 'L' && hours <= 40)
		rate = 40.00f;
	else if (job_code == 'J' && hours > 60)
		rate = 100.00f;
	else if (job_code == 'J' && hours <= 60)
		rate = 75.00f;
	else if (job_code == 'A' && hours > 40)
		rate = 25.00f;
	else if (job_code == 'A' && hours <= 40)
		rate = 20.00f;
	else
		rate = 0;

	gross_pay = hours * rate;

	cout << setprecision(2) << fixed << endl;
	cout << "Rate of Pay: $" << setw(10) << rate << endl;
	cout << "Gross Pay:   $" << setw(10) << gross_pay << endl;

	return 0;
}
