#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	char equip_code, day_code;
	float cost;

	cout << "Enter equipment code (A, B, C): ";
	cin >> equip_code;
	cout << "Enter F for full day or H for half day: ";
	cin >> day_code;

	if (equip_code == 'A' && day_code == 'F')
		cost = 10.00f;
	else if (equip_code == 'A' && day_code == 'H')
		cost = 15.00f;
	else if (equip_code == 'B' && day_code == 'F')
		cost = 20.00f;
	else if (equip_code == 'B' && day_code == 'H')
		cost = 35.00f;
	else if (equip_code == 'C' && day_code == 'H')
		cost = 40.00f;
	else if (equip_code == 'C' && day_code == 'F')
		cost = 45.00f;
	else
		cost = 50.00f;

	cout << setprecision(2) << fixed << endl;
	cout << "Rental Cost: $" << setw(10) << cost << endl;

	return 0;
}
