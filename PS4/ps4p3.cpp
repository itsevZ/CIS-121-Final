#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double qty, price, total, shipping = 0.0, order_total;
	// input phase
	cout << "Enter the number of books you would like to order: ";
	cin >> qty;
	cout << "Enter the price of the book: $";
	cin >> price;

	// processing phase 
	total = qty * price;

	if (total < 50.00)

		shipping = 0;

	if (total < 50.00)

		shipping = 25.00;

	if (total== 50.00)

		shipping = 25.00;
	

	// output phase
	order_total = total + shipping;		
	cout << setprecision(2) << fixed;
	cout << "Your order total is: $" << order_total << endl;

	return 0;
}