#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

struct Student
{
	string fname;
	string lname;
	float gpa;
};

void f_displayVector(vector<Student> students)
{
	cout << setprecision(2) << fixed;
	cout << left << setw(12) << "First" << setw(12) << "Last" << right << setw(6) << "GPA" << endl;

	for (int i = 0; i < (int)students.size(); i++)
	{
		cout << left << setw(12) << students[i].fname << setw(12) << students[i].lname << right << setw(6) << students[i].gpa << endl;
	}
}

int main()
{
	ifstream infile;
	vector<Student> students;
	Student temp;

	infile.open("ps13p2.txt");

	infile >> temp.fname >> temp.lname >> temp.gpa;

	while (!infile.fail())
	{
		students.push_back(temp);
		infile >> temp.fname >> temp.lname >> temp.gpa;
	}

	infile.close();

	f_displayVector(students);

	return 0;
}
