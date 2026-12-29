#include <iostream>
using namespace std;



int main()  {

    double p, r, t, si;
    


    cout << "Enter principal amount: ";
    cin >> p;
    cout << "Enter rate of intrest: ";
    cin >> r;
    cout << "Enter time in years: ";
    cin >> t;
    si = (p * r * t)/100;

    cout << "simple intrest = " << si;
    cout << "\nTotal amount = " << (p + si);
    return 0;
}