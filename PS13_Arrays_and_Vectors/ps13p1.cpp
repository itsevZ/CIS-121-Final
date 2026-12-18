#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

const int SIZE = 10;

struct Car
{
	string make;
	string model;
	float msrp;
};

void f_loadArray(Car cars[])
{
	ifstream infile;

	infile.open("ps13p1.txt");

	for (int i = 0; i < SIZE; i++)
	{
		infile >> cars[i].make >> cars[i].model >> cars[i].msrp;
	}

	infile.close();
}

void f_displayArray(Car cars[])
{
	cout << setprecision(2) << fixed;
	cout << left << setw(10) << "Make" << setw(12) << "Model" << right << setw(12) << "MSRP" << endl;

	for (int i = 0; i < SIZE; i++)
	{
		cout << left << setw(10) << cars[i].make << setw(12) << cars[i].model << right << setw(12) << cars[i].msrp << endl;
	}
}

int main()
{
	Car cars[SIZE];

	f_loadArray(cars);
	f_displayArray(cars);

	return 0;
}
