#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double qty, ppp, total;

	cout << "Enter the quantity (in pounds) of apples you'd like to purchase: ";
	cin >> qty;
	
	if (qty > 100)
		ppp = .10;
	else if (qty > 50)
		ppp = .25;
	else if (qty > 50)
		ppp = .50;

	total = qty * ppp;

	cout << setprecision(2) << fixed;
	cout << "The total cost of your order is: $" << setw(10) << total << endl;
	cout << "The price per pound is: $" << setw(10) << ppp << endl;
}