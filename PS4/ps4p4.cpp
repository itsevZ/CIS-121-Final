#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double name, price, warrantee, total;
	//input phase
	
	cout << "Enter the name of the appliance you would like to purchase: ";
	cin >> name;
	cout << "Enter the price of the appliance: $";
	cin >> price;

	// processing phase
	if (price < 1000.00)
		warrantee = 0.10 * price;
	if (price >= 1000.00)
		warrantee = 0.05 * price;
	if (price == 1000.00) 
		warrantee = 0.05 * price;
	total = price + warrantee;

	// output phase
	cout << setprecision(2) << fixed;
	cout << "The total cost of the appliance is: $" << total << endl;
	cout << "The cost of the warranty is:        $" << warrantee << endl;
	cout << "The cost of the appliance is:       $" << price << endl;

	return 0;
}