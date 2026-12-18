#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double BattingAverage(int hits, int atBats);

int main()
{
    string lastName;
    int hits, atBats;
    double battingAverage;
    int playerCount = 0;

    cout << fixed << setprecision(3);
    cout << "Enter last name, hits, and at bats (Ctrl+Z end enter to stop): ";

    while (!cin.eof())
    {
        cin >> lastName >> hits >> atBats;
        battingAverage = BattingAverage(hits, atBats);
        playerCount++;

        cout << lastName << " batting average: " << battingAverage << endl << endl;

        cout << "Enter last name, hits, and at bats (Ctrl+Z and enter to stop): ";
    }

    cout << endl;
    cout << "Number of players entered: " << playerCount << endl;

    return 0;
}

double BattingAverage(int hits, int atBats)
{
    if (atBats == 0)
        return 0.0;

    return static_cast<double>(hits) / atBats;
}