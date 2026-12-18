#include <iostream>
using namespace std;
int main()
{
	double FC, PPU, CPU, BEP;
	// input phase
	cout << "Please enter your fixed costs; $";
	cin >> FC;
	cout << "Please enter your price per unit; $";
	cin >> PPU;
	cout << "Please enter your cost per unit; $";
	cin >> CPU;

	// processing phase
	BEP = FC / (PPU - CPU);
	
	// output phase
	cout << "The break-even point is: " << BEP << " units" << endl;
	
	return 0;
}