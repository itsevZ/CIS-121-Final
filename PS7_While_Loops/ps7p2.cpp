#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string lname;
	float hits, at_bats, batting_avg;
	int player_count = 0;

	cout << "Enter player's last name (CTRL + Z to stop): ";
	cin >> lname;

	while (!cin.eof())
	{
		cout << "Enter number of hits: ";
		cin >> hits;
		cout << "Enter number of at bats: ";
		cin >> at_bats;

		batting_avg = hits / at_bats;
		player_count = player_count + 1;

		cout << setprecision(3) << fixed;
		cout << "Player:          " << setw(10) << lname << endl;
		cout << "Batting Average: " << setw(10) << batting_avg << endl;
		cout << endl;

		cout << "Enter player's last name (CTRL + Z to stop): ";
		cin >> lname;
	}

	cout << endl;
	cout << "Number of Players: " << setw(10) << player_count << endl;

	return 0;
}
