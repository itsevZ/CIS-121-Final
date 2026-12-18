#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Membership
{
private:
	string first_name;
	string last_name;
	int age;
	string type;

public:
	Membership()
	{
		first_name = "Not Entered";
		last_name = "Not Entered";
		age = 18;
		type = "Bronze";
	}

	void setFirstName(string f) { first_name = f; }
	string getFirstName() { return first_name; }

	void setLastName(string l) { last_name = l; }
	string getLastName() { return last_name; }

	void setAge(int a) { age = a; }
	int getAge() { return age; }

	void setType(string t)
	{
		if (t == "Gold" || t == "Silver" || t == "Bronze")
			type = t;
		else
			type = "Bronze";
	}
	string getType() { return type; }

	float getCost()
	{
		float cost;

		if (type == "Gold")
			cost = 1200.00f;
		else if (type == "Silver")
			cost = 1000.00f;
		else
			cost = 500.00f;

		if (age > 50)
			cost = cost * 0.90f;

		return cost;
	}
};

int main()
{
	Membership member;
	string fname, lname, type;
	int age;

	cout << "Enter member's first name (CTRL + Z to stop): ";
	cin >> fname;

	while (!cin.eof())
	{
		cout << "Enter member's last name: ";
		cin >> lname;
		cout << "Enter member's age: ";
		cin >> age;
		cout << "Enter membership type (Gold, Silver, Bronze): ";
		cin >> type;

		member.setFirstName(fname);
		member.setLastName(lname);
		member.setAge(age);
		member.setType(type);

		cout << setprecision(2) << fixed << endl;
		cout << "First Name:       " << setw(12) << member.getFirstName() << endl;
		cout << "Last Name:        " << setw(12) << member.getLastName() << endl;
		cout << "Age:              " << setw(12) << member.getAge() << endl;
		cout << "Membership Type:  " << setw(12) << member.getType() << endl;
		cout << "Membership Cost: $" << setw(12) << member.getCost() << endl;
		cout << endl;

		cout << "Enter member's first name (CTRL + Z to stop): ";
		cin >> fname;
	}

	return 0;
}
