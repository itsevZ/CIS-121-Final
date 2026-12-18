#include<iostream>
using namespace std;
int main()
{
	// define variables
	double n1, n2, s;

	// Input phase
	cout << "Enter a real number";
	cin >> n1;
	cout << "Enter another real number";
	cin >> n2;

	// process phase
	s = n1 + n2;

	// output phase
	cout << "The sum of " << n1 << " and " << n2 << " is " << s << endl;

	return 0;

}