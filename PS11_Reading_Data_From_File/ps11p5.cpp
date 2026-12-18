#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

void f_compTuition(char student_code, float credits, float& tuition, float& fees, float& cost_per_credit)
{
	if (student_code == 'I')
		cost_per_credit = 250.00f;
	else if (student_code == 'O')
		cost_per_credit = 500.00f;
	else
		cost_per_credit = 0;

	tuition = credits * cost_per_credit;
	fees = tuition * 0.10f;
}

int main()
{
	ifstream infile;
	string lname;
	char student_code;
	float credits, cost_per_credit, tuition, fees, avg_tuition;
	float total_tuition = 0;
	int student_count = 0;

	infile.open("ps11p5.txt");

	infile >> lname >> student_code >> credits;

	while (!infile.fail())
	{
		f_compTuition(student_code, credits, tuition, fees, cost_per_credit);

		total_tuition = total_tuition + tuition;
		student_count = student_count + 1;

		cout << setprecision(2) << fixed;
		cout << "Last Name:        " << setw(10) << lname << endl;
		cout << "Student Code:     " << setw(10) << student_code << endl;
		cout << "Cost Per Credit: $" << setw(10) << cost_per_credit << endl;
		cout << "Credits Taken:    " << setw(10) << credits << endl;
		cout << "Tuition Owed:    $" << setw(10) << tuition << endl;
		cout << "Course Fees:     $" << setw(10) << fees << endl;
		cout << endl;

		infile >> lname >> student_code >> credits;
	}

	infile.close();

	avg_tuition = total_tuition / student_count;

	cout << "Total Tuition Owed:   $" << setw(10) << total_tuition << endl;
	cout << "Number of Students:    " << setw(10) << student_count << endl;
	cout << "Average Tuition:      $" << setw(10) << avg_tuition << endl;

	return 0;
}
