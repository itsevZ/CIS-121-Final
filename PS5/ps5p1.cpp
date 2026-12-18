#include <iostream>
using namespace std;
int main()
{
    char grade;
    float score;
    string lname;

	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your score: ";
	cin >> score;

	if (score >= 90.00f)
		grade = 'A';
	else if (score >= 80.00f)
		grade = 'B';
	else if (score >= 70.00f)		
		grade = 'C';
	else if (score >= 60.00f)
		grade = 'D';
	else if (score < 60.00f)
		grade = 'F';

	cout << "Student " << lname << " has a score of " << score << ", giving them a grade of " << grade << endl;
    return 0;
}