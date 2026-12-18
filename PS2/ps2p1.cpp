#include<iostream>
using namespace std;
int main()
{
	float Q, UP, EP;

		// input phase
	cout << "Enter quantity of item";
	cin >> Q;
	cout << "Enter the unit price of item";
	cin >> UP;

	// processing phase
	EP = Q * UP;

	// output phase
	cout << "The extended price is $" << EP << endl;

	return 0;
}