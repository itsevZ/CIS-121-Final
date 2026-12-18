#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

float f_compExtPrice(float qty, float price)
{
	float extprice;

	extprice = qty * price;

	return extprice;
}

int main()
{
	ifstream infile;
	string item;
	float qty, cost_per_item, extprice;
	float sum_extprice = 0;
	float tax, total_receipt;

	infile.open("ps11p2.txt");

	infile >> item >> qty >> cost_per_item;

	while (!infile.fail())
	{
		extprice = f_compExtPrice(qty, cost_per_item);

		sum_extprice = sum_extprice + extprice;

		cout << setprecision(2) << fixed;
		cout << "Item:            " << setw(10) << item << endl;
		cout << "Quantity:        " << setw(10) << qty << endl;
		cout << "Cost Per Item:  $" << setw(10) << cost_per_item << endl;
		cout << "Extended Price: $" << setw(10) << extprice << endl;
		cout << endl;

		infile >> item >> qty >> cost_per_item;
	}

	infile.close();

	tax = sum_extprice * 0.07f;
	total_receipt = sum_extprice + tax;

	cout << "Sum of Extended Price: $" << setw(10) << sum_extprice << endl;
	cout << "Tax:                   $" << setw(10) << tax << endl;
	cout << "Total Receipt:         $" << setw(10) << total_receipt << endl;

	return 0;
}
