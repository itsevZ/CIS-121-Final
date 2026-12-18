#include <iostream>
using namespace std;
int main()
{
	int E1, E2, T;
	//input phase
	cout << "Please enter the first exam score: ";
	cin >> E1;
	cout << "Please enter the second exam score: ";
	cin >> E2;
	//processing phase
	T = (E1 * 0.60) + (E2 * 0.40);
	//output phase
	cout << "Your total score is: " << T << endl;
	return 0;
}