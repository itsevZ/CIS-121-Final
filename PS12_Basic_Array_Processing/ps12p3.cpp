#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

const int SIZE = 10;

void f_readData(string fname[], string lname[], float salary[])
{
	ifstream infile;

	infile.open("ps12p3.txt");

	for (int i = 0; i < SIZE; i++)
	{
		infile >> fname[i] >> lname[i] >> salary[i];
	}

	infile.close();
}

void f_display(string fname[], string lname[], float salary[])
{
	cout << setprecision(2) << fixed;
	cout << left << setw(12) << "First" << setw(12) << "Last" << right << setw(12) << "Salary" << endl;

	for (int i = 0; i < SIZE; i++)
	{
		cout << left << setw(12) << fname[i] << setw(12) << lname[i] << right << setw(12) << salary[i] << endl;
	}
}

int f_search(string lname[], string search_lname)
{
	for (int i = 0; i < SIZE; i++)
	{
		if (lname[i] == search_lname)
			return i;
	}

	return -1;
}

int main()
{
	string fname[SIZE], lname[SIZE];
	float salary[SIZE];
	string search_lname;
	int index;

	f_readData(fname, lname, salary);
	f_display(fname, lname, salary);
	cout << endl;

	cout << "Enter employee last name (CTRL + Z to stop): ";
	cin >> search_lname;

	while (!cin.eof())
	{
		index = f_search(lname, search_lname);

		if (index != -1)
		{
			cout << "First Name: " << setw(12) << fname[index] << endl;
			cout << "Last Name:  " << setw(12) << lname[index] << endl;
			cout << "Salary:    $" << setw(12) << salary[index] << endl;
		}
		else
			cout << search_lname << " not found" << endl;

		cout << endl;
		cout << "Enter employee last name (CTRL + Z to stop): ";
		cin >> search_lname;
	}

	return 0;
}
