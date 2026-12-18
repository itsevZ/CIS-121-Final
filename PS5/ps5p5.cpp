#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double weight, rate, total;

	cout << "Enter weight ";
	cin >> weight;

	if (weight > 100)
		rate = 0.50;
	else if (weight >= 30)
		rate = 0.25;
	else if (weight >= 20)
		rate = 0.20;
	else
		rate = 0.10;

	total = weight * rate;

	cout << setprecision(2) << fixed;
	cout << "Weight:  " << setw(10) << weight << endl;
	cout << "Rate:   $" << setw(10) << rate << endl;
	cout << "Total:  $" << setw(10) << total << endl;

	return 0;
}