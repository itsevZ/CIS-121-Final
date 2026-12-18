#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	float qty, price, extprice, tax, total;
	char status;

	cout << "Enter quantity of widgets: ";
	cin >> qty;
	cout << "Enter customer status (A, B, C, D): ";
	cin >> status;

	if (qty > 10000 && status == 'A')
		price = 10.00f;
	else if (qty > 10000 && status == 'B')
		price = 12.00f;
	else if (qty >= 5000 && qty <= 10000 && status == 'C')
		price = 20.00f;
	else if (qty >= 5000 && qty <= 10000 && status == 'D')
		price = 22.00f;
	else
		price = 30.00f;

	extprice = qty * price;
	tax = extprice * 0.07f;
	total = extprice + tax;

	cout << setprecision(2) << fixed << endl;
	cout << "Extended Price: $" << setw(12) << extprice << endl;
	cout << "Tax:            $" << setw(12) << tax << endl;
	cout << "Total:          $" << setw(12) << total << endl;

	return 0;
}
