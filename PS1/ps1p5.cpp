#include<iostream>
using namespace std;

int main()
{
	double n1, n2;
	cout << "Please enter 2 real numbers: ";
	cin >> n1 >> n2;
	double sum = n1 + n2;
	double product = n1 * n2;
	double difference = n1 - n2;
	cout << "Sum: " << sum << endl;
	cout << "Product: " << product << endl;
	cout << "Difference: " << difference << endl;
	return 0;
}
