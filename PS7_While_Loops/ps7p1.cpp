#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	float qty, price, extprice, discount, disc_price;
	float total_disc_price = 0;

	cout << "Enter quantity (CTRL + Z to stop): ";
	cin >> qty;

	while (!cin.eof())
	{
		cout << "Enter price: ";
		cin >> price;

		extprice = qty * price;

		if (qty > 1000)
			discount = extprice * 0.10f;
		else
			discount = 0;

		disc_price = extprice - discount;
		total_disc_price = total_disc_price + disc_price;

		cout << setprecision(2) << fixed;
		cout << "Quantity:          " << setw(10) << qty << endl;
		cout << "Price:            $" << setw(10) << price << endl;
		cout << "Extended Price:   $" << setw(10) << extprice << endl;
		cout << "Discount:         $" << setw(10) << discount << endl;
		cout << "Discounted Price: $" << setw(10) << disc_price << endl;
		cout << endl;

		cout << "Enter quantity (CTRL + Z to stop): ";
		cin >> qty;
	}

	cout << endl;
	cout << "Total of Discounted Prices: $" << setw(10) << total_disc_price << endl;

	return 0;
}
