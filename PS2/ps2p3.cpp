#include<iostream>
using namespace std;
int main()
{
	float W, L, A, C;

	//input phase 
	cout << "Please enter the width of the rectangle ";
	cin >> W;
	cout << "Please enter the length of the rectangle ";
	cin >> L;

	// processing phase
	A = L * W;
	C = (2.00f * L) + (2.00f * W);

	//output phase 
	cout << "The total area of the rectangle is " << A << " and the total circumference is " << C << endl;

	return 0;
}