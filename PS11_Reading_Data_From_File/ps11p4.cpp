#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

float f_compBiWeekly(float annual_salary)
{
	float biweekly;

	biweekly = annual_salary / 26;

	return biweekly;
}

int main()
{
	ifstream infile;
	string lname;
	float annual_salary, biweekly, avg_salary;
	float total_salary = 0;
	int emp_count = 0;

	infile.open("ps11p4.txt");

	infile >> lname >> annual_salary;

	while (!infile.fail())
	{
		biweekly = f_compBiWeekly(annual_salary);

		total_salary = total_salary + annual_salary;
		emp_count = emp_count + 1;

		cout << setprecision(2) << fixed;
		cout << "Last Name:         " << setw(10) << lname << endl;
		cout << "Annual Salary:    $" << setw(10) << annual_salary << endl;
		cout << "Bi-Weekly Salary: $" << setw(10) << biweekly << endl;
		cout << endl;

		infile >> lname >> annual_salary;
	}

	infile.close();

	avg_salary = total_salary / emp_count;

	cout << "Total Annual Salary:   $" << setw(10) << total_salary << endl;
	cout << "Number of Employees:    " << setw(10) << emp_count << endl;
	cout << "Average Annual Salary: $" << setw(10) << avg_salary << endl;

	return 0;
}
