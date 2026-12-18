#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	int tickets;
	char location;
	float price, total;

	cout << "Enter number of tickets: ";
	cin >> tickets;
	cout << "Enter location code (H or L): ";
	cin >> location;

	if (tickets > 25 || location == 'H')
		price = 30.00f;
	else if (tickets >= 10 || location == 'L')
		price = 40.00f;
	else
		price = 50.00f;

	total = tickets * price;

	cout << setprecision(2) << fixed << endl;
	cout << "Number of Tickets:  " << setw(10) << tickets << endl;
	cout << "Price Per Ticket:  $" << setw(10) << price << endl;
	cout << "Total Cost:        $" << setw(10) << total << endl;

	return 0;
}
