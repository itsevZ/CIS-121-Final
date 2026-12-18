#include <iostream>
#include <iomanip>
using namespace std;

void calcPostage(double weight, int zip,
                 double &weightCharge, double &areaCharge, double &postage)
{
    if (zip == 60171)      
        areaCharge = 2.00;
    else if (zip == 60172) 
        areaCharge = 2.50;
    else if (zip == 60635) 
        areaCharge = 3.00;
    else                  
        areaCharge = 5.00;

    double rate;
    if (weight > 100)     rate = 0.02;
    else if (weight > 50) rate = 0.03;
    else                  rate = 0.05;

    weightCharge = weight * rate;
    postage = weightCharge + areaCharge;
}

int main()
{
    double weight, weightCharge, areaCharge, postage;
    int zip, count = 0;

    cout << setprecision(2) << fixed;
    cout << "Enter weight and zip code (Ctrl+Z to stop): ";

    while (cin >> weight >> zip)
    {
        calcPostage(weight, zip, weightCharge, areaCharge, postage);

        cout << "Area charge:   $" << setw(10) << areaCharge << endl;
        cout << "Weight charge: $" << setw(10) << weightCharge << endl;
        cout << "Postage:       $" << setw(10)  << postage << endl;
        count++;

        cout << "Enter weight and zip code (Ctrl+Z to stop): ";
    }

    cout << "Number of entries: " << count << endl;
    return 0;
}
