#include <iostream>
#include <iomanip>
using namespace std;
void comptotals(float qty, float price, float& extprice, float& tax, float& totalorder);
int main ()
{
	float qty, price, extprice, tax, totalorder;
	float totalallorders, totaltax;

	totalallorders = 0.0f;
	totaltax = 0.0f;

	cout << "Enter quantity, ctrl + z to stop";
	cin >> qty;

	while (!cin.eof())
	{
		cout << "Enter price of item";
		cin >> price;

		comptotals(qty, price, extprice, tax, totalorder);

		totalallorders = totalallorders + totalorder;
		totaltax = totaltax + tax;

		cout << endl;
		cout << setprecision(2) << fixed << endl;
		cout << "Extended price:   $" << setw(10) << extprice << endl;
		cout << "Tax:              $" << setw(10) << tax << endl;
		cout << "Total Order:       " << setw(10) << totalorder << endl;
		cout << endl;

		cout << "Enter quantity, ctrl + z to stop";
		cin >> qty;
	}
	cout << endl;
	cout << "Total of all Orders: $" << setw(10) << totalallorders << endl;
	cout << "Total Tax:           $" << setw(10) << totaltax << endl;

	return 0;
}
void comptotals(float qty, float price, float& extprice, float& tax, float& totalorder)
{
	extprice = qty * price;
	tax = extprice * 0.07f;
	totalorder = extprice + tax;
}