#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Computer
{
private:
	string make;
	string model;
	string cpu;
	string ram;
	string drive;
	string type;

public:
	Computer()
	{
		make = "Lenovo";
		model = "LE100A";
		cpu = "Intel";
		ram = "32GB";
		drive = "HD";
		type = "Laptop";
	}

	void setMake(string m)
	{
		if (m == "Lenovo" || m == "HP" || m == "Apple")
			make = m;
		else
			make = "Lenovo";
	}
	string getMake() { return make; }

	void setModel(string m) { model = m; }
	string getModel() { return model; }

	void setCPU(string c)
	{
		if (c == "Intel" || c == "AMD")
			cpu = c;
		else
			cpu = "Intel";
	}
	string getCPU() { return cpu; }

	void setRAM(string r)
	{
		if (r == "8GB" || r == "16GB" || r == "32GB")
			ram = r;
		else
			ram = "32GB";
	}
	string getRAM() { return ram; }

	void setDrive(string d)
	{
		if (d == "SSD" || d == "HD")
			drive = d;
		else
			drive = "HD";
	}
	string getDrive() { return drive; }

	void setType(string t)
	{
		if (t == "Laptop" || t == "Notebook" || t == "Tablet" || t == "Desktop")
			type = t;
		else
			type = "Laptop";
	}
	string getType() { return type; }

	float getCost()
	{
		float cost = 0;

		if (make == "Lenovo")
			cost = cost + 1200.00f;
		else if (make == "HP")
			cost = cost + 1000.00f;
		else if (make == "Apple")
			cost = cost + 2000.00f;

		if (cpu == "Intel")
			cost = cost + 200.00f;

		if (ram == "16GB")
			cost = cost + 300.00f;
		else if (ram == "32GB")
			cost = cost + 500.00f;

		if (drive == "SSD")
			cost = cost + 500.00f;

		if (type == "Laptop")
			cost = cost + 300.00f;
		else if (type == "Tablet")
			cost = cost - 200.00f;

		return cost;
	}
};

int main()
{
	Computer comp;
	string make, model, cpu, ram, drive, type;

	cout << "Enter computer make (Lenovo, HP, Apple) (CTRL + Z to stop): ";
	cin >> make;

	while (!cin.eof())
	{
		cout << "Enter model (no spaces, ex. L12345): ";
		cin >> model;
		cout << "Enter CPU (Intel, AMD): ";
		cin >> cpu;
		cout << "Enter RAM (8GB, 16GB, 32GB): ";
		cin >> ram;
		cout << "Enter hard drive (SSD, HD): ";
		cin >> drive;
		cout << "Enter type (Laptop, Notebook, Tablet, Desktop): ";
		cin >> type;

		comp.setMake(make);
		comp.setModel(model);
		comp.setCPU(cpu);
		comp.setRAM(ram);
		comp.setDrive(drive);
		comp.setType(type);

		cout << setprecision(2) << fixed << endl;
		cout << "Make:        " << setw(12) << comp.getMake() << endl;
		cout << "Model:       " << setw(12) << comp.getModel() << endl;
		cout << "CPU:         " << setw(12) << comp.getCPU() << endl;
		cout << "RAM:         " << setw(12) << comp.getRAM() << endl;
		cout << "Hard Drive:  " << setw(12) << comp.getDrive() << endl;
		cout << "Type:        " << setw(12) << comp.getType() << endl;
		cout << "Cost:       $" << setw(12) << comp.getCost() << endl;
		cout << endl;

		cout << "Enter computer make (Lenovo, HP, Apple) (CTRL + Z to stop): ";
		cin >> make;
	}

	return 0;
}
