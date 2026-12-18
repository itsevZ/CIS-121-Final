#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

const int SIZE = 10;

int f_readData(string city[], int population[])
{
	ifstream infile;
	int count = 0;

	infile.open("ps12p2.txt");

	infile >> city[count] >> population[count];

	while (!infile.fail() && count < SIZE)
	{
		count = count + 1;
		infile >> city[count] >> population[count];
	}

	infile.close();

	return count;
}

void f_display(string city[], int population[], int count)
{
	cout << left << setw(15) << "City" << right << setw(12) << "Population" << endl;

	for (int i = 0; i < count; i++)
	{
		cout << left << setw(15) << city[i] << right << setw(12) << population[i] << endl;
	}
}

int main()
{
	string city[SIZE + 1];
	int population[SIZE + 1];
	int count, found_index;
	string search_city;
	bool found;

	count = f_readData(city, population);
	f_display(city, population, count);
	cout << endl;

	cout << "Enter city name, ctl+z to stop: ";
	cin >> search_city;

	while (!cin.eof())
	{
		found = false;
		found_index = -1;

		for (int i = 0; i < count && found == false; i++)
		{
			if (city[i] == search_city)
			{
				found = true;
				found_index = i;
			}
		}

		if (found)
			cout << city[found_index] << " has a population of " << population[found_index] << endl;
		else
			cout << search_city << " not found" << endl;

		cout << "Enter city name, ctl+z to stop: ";
		cin >> search_city;
	}

	cout << endl;
	cout << "Goodbye. Have a nice day." << endl;

	return 0;
}
