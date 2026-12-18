#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string lname;
	char district_code;
	float credit_hours, cost_per_hour, tuition;
	float total_tuition = 0;
	float total_credit_hours = 0;
	int student_count = 0;

	cout << "Enter student's last name (CTRL + Z to stop): ";
	cin >> lname;

	while (!cin.eof())
	{
		cout << "Enter credit hours: ";
		cin >> credit_hours;
		cout << "Enter district code (I or O): ";
		cin >> district_code;

		if (district_code == 'I')
			cost_per_hour = 250.00f;
		else if (district_code == 'O')
			cost_per_hour = 550.00f;
		else
			cost_per_hour = 0;

		tuition = credit_hours * cost_per_hour;

		total_tuition = total_tuition + tuition;
		total_credit_hours = total_credit_hours + credit_hours;
		student_count = student_count + 1;

		cout << setprecision(2) << fixed;
		cout << "Student:       " << setw(10) << lname << endl;
		cout << "Tuition Owed: $" << setw(10) << tuition << endl;
		cout << endl;

		cout << "Enter student's last name (CTRL + Z to stop): ";
		cin >> lname;
	}

	cout << endl;
	cout << "Total Tuition:       $" << setw(10) << total_tuition << endl;
	cout << "Total Credit Hours:   " << setw(10) << total_credit_hours << endl;
	cout << "Number of Students:   " << setw(10) << student_count << endl;

	return 0;
}
