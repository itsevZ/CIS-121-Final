#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double P1, P2, PR;
	// input phase
	cout << "Please enter the original purchase price of the stock: $";
	cin >> P1;
	cout << "Please enter the current price of the stock: $";
	cin >> P2;
	
	// processing phase 
	PR = (P2 - P1) / P1 * 100.0;

	// display phase
	cout << fixed << setprecision(2);

	if (PR > 0.0) {
		cout << "Percentage increase: " << PR << "%" << endl;
	}
	else if (PR < 0.0) {
		cout << "Percentage decrease: " << -PR << "%" << endl;
	}
	return 0;
}