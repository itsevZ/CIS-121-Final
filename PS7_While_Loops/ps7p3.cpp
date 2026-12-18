#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string city;
	float miles, gallons, mpg;
	float total_miles = 0;
	int trip_count = 0;

	cout << "Enter destination city (CTRL + Z to stop): ";
	cin >> city;

	while (!cin.eof())
	{
		cout << "Enter miles travelled: ";
		cin >> miles;
		cout << "Enter gallons of gas used: ";
		cin >> gallons;

		mpg = miles / gallons;

		total_miles = total_miles + miles;
		trip_count = trip_count + 1;

		cout << setprecision(2) << fixed;
		cout << "City:             " << setw(10) << city << endl;
		cout << "Miles Per Gallon: " << setw(10) << mpg << endl;
		cout << endl;

		cout << "Enter destination city (CTRL + Z to stop): ";
		cin >> city;
	}

	cout << endl;
	cout << "Total Miles Travelled: " << setw(10) << total_miles << endl;
	cout << "Number of Trips:       " << setw(10) << trip_count << endl;

	return 0;
}
