#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double Price, Quantity, Total;
	//input phase
	cout << "Enter your stock price: $";
	cin >> Price;
	cout << "Enter your stock quantity: ";
	cin >> Quantity;

	// processing phase
	Total = (Price * Quantity);

	// output phase
	cout << fixed << setprecision(2);
	cout << "Your total stock value is: $" << Total << endl;

	return 0;
}