#include<iostream>
#include<string>
using namespace std;
int main()
{
	// define variables
	string lname, msg;
	double score;

	// input phase
	cout << "Please enter your last name";
	cin >> lname;
	cout << "Please enter your exam score";
	cin >> score;

	// process phase
	msg = lname + " has a score of " + to_string(score);

	// output phase
	cout << msg << endl;

	return 0;
}