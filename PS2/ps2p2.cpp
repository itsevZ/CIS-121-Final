#include<iostream>
using namespace std;
int main()
{
	string LN;
	int H, PR, GP;

	// input phase
	cout << "Please enter your last name ";
	cin >> LN;
	cout << "Please enter your hours ";
	cin >> H;
	cout << "Please enter your hourly pay ";
	cin >> PR;

	// processing phase
	GP = PR * H;

	// output phase
	cout << LN << " " << " has earned $" << GP << endl;

	return 0;
}