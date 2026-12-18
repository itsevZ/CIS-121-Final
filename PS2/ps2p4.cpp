#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	string lname;
	float credits, tuition;
	const float tuition_rate = 200.00f;
	const float lab_fee = 100.00f;

	// input phase
	cout << "Enter student's last name";
	cin >> lname;
	cout << "Enter credits taken";
	cin >> credits;

	// process phase
	tuition = (credits * tuition_rate) +  lab_fee;

	// output phase
	cout << setprecision(2) << fixed;
	cout << lname << " owes $" << tuition << " tuition" << endl;

 
	return 0;
}