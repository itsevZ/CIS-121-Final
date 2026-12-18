#include<iostream>
using namespace std;
int main()
{
	// define variables
	string fname, lname, msg;

	// input phase
	cout << "Enter the first name";
	cin >> fname;
	cout << "Enter your last name";
	cin >> lname;

	// process phase
	msg = "Hello " + fname; 

	// output phasse
	cout << msg << endl;

	return 0;
}