#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

void f_compSavings(float msrp, float sales_price, float& savings, float& sales_tax)
{
	savings = msrp - sales_price;
	sales_tax = sales_price * 0.07f;
}

int main()
{
	ifstream infile;
	string make, model;
	float msrp, sales_price, savings, sales_tax;
	float total_savings = 0;

	infile.open("ps11p1.txt");

	infile >> make >> model >> msrp >> sales_price;

	while (!infile.fail())
	{
		f_compSavings(msrp, sales_price, savings, sales_tax);

		total_savings = total_savings + savings;

		cout << setprecision(2) << fixed;
		cout << "Make:         " << setw(10) << make << endl;
		cout << "Model:        " << setw(10) << model << endl;
		cout << "MSRP:        $" << setw(10) << msrp << endl;
		cout << "Sales Price: $" << setw(10) << sales_price << endl;
		cout << "Savings:     $" << setw(10) << savings << endl;
		cout << "Sales Tax:   $" << setw(10) << sales_tax << endl;
		cout << endl;

		infile >> make >> model >> msrp >> sales_price;
	}

	infile.close();

	cout << "Total Savings: $" << setw(10) << total_savings << endl;

	return 0;
}
