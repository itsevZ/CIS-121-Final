#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double Price, Total;
	
	// input phase
	cout << "Please enter the ticket price for your meal: $";
	cin >> Price;

	// processing phase 
	const double tip = Price * 0.15;
	Total = Price + tip;

	// display phase
	cout << fixed << setprecision(2);
	cout << "The total meal cost with your tip is: $" << Total << endl;

	return 0;
}