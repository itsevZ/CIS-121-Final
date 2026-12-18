#include <iostream>
#include <iomanip>
using namespace std;
void comptuition(float credit_hours, float fin_aid, float& tuition, float& tuition_owed)
{
	tuition = credit_hours * 250.00f;
	tuition_owed = tuition - fin_aid;
}
int main()
{
	float fin_aid, tuition, tuition_owed, sum_tuition, avg_tuition;
	float credit_hours;
	int no_of_students;
	string lname;

	sum_tuition = 0.0f;
	no_of_students = 0.0f;

	cout << "Enter student's last name";
	cin >> lname; 

	while (!cin.eof())
	{
		cout << "Enter Credit hours taken";
		cin >> credit_hours;
		cout << "Enter Financial Aid";
		cin >> fin_aid;

		comptuition(credit_hours, fin_aid, tuition, tuition_owed);

		sum_tuition = sum_tuition + tuition_owed;
		no_of_students = no_of_students + 1;

		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Student:      " << setw(10) << lname << endl;
		cout << "Tuition :    $" << setw(10) << tuition << endl;
		cout << "Tuition Owed $" << setw(10) << tuition_owed << endl;

		cout << "Enter student's last name";
		cin >> lname;
	}
	avg_tuition = sum_tuition / no_of_students;
	cout << endl;
	cout << "Total Tuition Owed:  $" << setw(10) << sum_tuition << endl;
	cout << "Number of Students:   " << setw(10) << no_of_students << endl;
	cout << "Average Tuition:     $" << setw(10) << avg_tuition << endl;

	return 0;
}
