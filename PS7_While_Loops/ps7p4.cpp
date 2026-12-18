#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string lname;
	char job_code;
	float hours, rate, pay, avg_pay;
	float total_pay = 0;
	int emp_count = 0;

	cout << "Enter employee's last name (CTRL + Z to stop): ";
	cin >> lname;

	while (!cin.eof())
	{
		cout << "Enter job code (L, A, J): ";
		cin >> job_code;
		cout << "Enter hours worked: ";
		cin >> hours;

		if (job_code == 'L')
			rate = 25.00f;
		else if (job_code == 'A')
			rate = 30.00f;
		else if (job_code == 'J')
			rate = 50.00f;
		else
			rate = 0;

		if (hours <= 40)
			pay = hours * rate;
		else
			pay = (40 * rate) + ((hours - 40) * rate * 1.5f);

		total_pay = total_pay + pay;
		emp_count = emp_count + 1;

		cout << setprecision(2) << fixed;
		cout << "Last Name:     " << setw(10) << lname << endl;
		cout << "Job Code:      " << setw(10) << job_code << endl;
		cout << "Hours Worked:  " << setw(10) << hours << endl;
		cout << "Pay:          $" << setw(10) << pay << endl;
		cout << endl;

		cout << "Enter employee's last name (CTRL + Z to stop): ";
		cin >> lname;
	}

	avg_pay = total_pay / emp_count;

	cout << endl;
	cout << "Average Pay:        $" << setw(10) << avg_pay << endl;
	cout << "Number of Entries:   " << setw(10) << emp_count << endl;

	return 0;
}
