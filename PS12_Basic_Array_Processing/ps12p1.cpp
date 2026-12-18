#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

const int SIZE = 10;

void f_readData(string fname[], string lname[], float gpa[])
{
	ifstream infile;

	infile.open("ps12p1.txt");

	for (int i = 0; i < SIZE; i++)
	{
		infile >> fname[i] >> lname[i] >> gpa[i];
	}

	infile.close();
}

void f_display(string fname[], string lname[], float gpa[])
{
	cout << setprecision(2) << fixed;
	cout << left << setw(12) << "First" << setw(12) << "Last" << right << setw(6) << "GPA" << endl;

	for (int i = 0; i < SIZE; i++)
	{
		cout << left << setw(12) << fname[i] << setw(12) << lname[i] << right << setw(6) << gpa[i] << endl;
	}
}

void f_displayReverse(string fname[], string lname[], float gpa[])
{
	cout << setprecision(2) << fixed;
	cout << left << setw(12) << "First" << setw(12) << "Last" << right << setw(6) << "GPA" << endl;

	for (int i = SIZE - 1; i >= 0; i--)
	{
		cout << left << setw(12) << fname[i] << setw(12) << lname[i] << right << setw(6) << gpa[i] << endl;
	}
}

int main()
{
	string fname[SIZE], lname[SIZE];
	float gpa[SIZE];

	f_readData(fname, lname, gpa);

	cout << "Students in Order:" << endl;
	f_display(fname, lname, gpa);

	cout << endl;
	cout << "Students in Reverse Order:" << endl;
	f_displayReverse(fname, lname, gpa);

	return 0;
}
