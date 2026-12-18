#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	// define variables
	double qty, up, extprice;
	string item;

	// input phase
	cout << "Enter item to purchase";
	cin >> item;
	cout << "Enter quantity to order";
	cin >> qty;

	// process phase
	if (item == "A")
		up = 10.00;
	else
		up = 20.00;

	extprice = qty * up;

		// output phase
	cout << setprecision(2) << fixed;
	cout << "Item Ordered:    " << setw(10) << item << endl;
	cout << "Unit Cost:      $" << setw(10) << up << endl;
	cout << "Extended Price: $" << setw(10) << extprice << endl;

	return 0;
}