#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	int part_number;
	float qty, cost_per_unit, total;

	cout << "Enter part number (10, 99, 55, 70, 50): ";
	cin >> part_number;
	cout << "Enter quantity: ";
	cin >> qty;

	if (part_number == 10 && qty > 1000)
		cost_per_unit = 1.00f;
	else if (part_number == 99 && qty > 500)
		cost_per_unit = 2.00f;
	else
		cost_per_unit = 5.00f;

	total = qty * cost_per_unit;

	cout << setprecision(2) << fixed << endl;
	cout << "Part Number:     " << setw(10) << part_number << endl;
	cout << "Cost Per Unit:  $" << setw(10) << cost_per_unit << endl;
	cout << "Total Cost:     $" << setw(10) << total << endl;

	return 0;
}
