#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

float f_compMPG(float gallons, float miles)
{
	float mpg;

	mpg = miles / gallons;

	return mpg;
}

int main()
{
	ifstream infile;
	float gallons, miles, mpg;
	float total_gallons = 0;
	float total_miles = 0;

	infile.open("ps11p3.txt");

	infile >> gallons >> miles;

	while (!infile.fail())
	{
		mpg = f_compMPG(gallons, miles);

		total_gallons = total_gallons + gallons;
		total_miles = total_miles + miles;

		cout << setprecision(2) << fixed;
		cout << "Gallons:          " << setw(10) << gallons << endl;
		cout << "Miles:            " << setw(10) << miles << endl;
		cout << "Miles Per Gallon: " << setw(10) << mpg << endl;
		cout << endl;

		infile >> gallons >> miles;
	}

	infile.close();

	cout << "Total Gallons Used:    " << setw(10) << total_gallons << endl;
	cout << "Total Miles Travelled: " << setw(10) << total_miles << endl;

	return 0;
}
