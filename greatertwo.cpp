#include <iostream>
using namespace std;
int main() {
    int a, b, c, d, e;

    cout << "Enter five different numbers: ";
    cin >> a >> b >> c >> d >> e;
    if (a >b && a > c && a > d && a > e) {
        cout << a << " is greater than " << b << " and " << c << "and" << d << " and " << e << endl;
    }else if (b > a && b > c && b > d && b > e) {
        cout << b << " is greater than " << a << " and " << c << "and" << d << " and " << e << endl;
    }else if (c > a && c > b && c > d && c > e) {
        cout << c << " is greater than " << a << "and" << b << " and " << d << " and " << e << endl;
    }else if (d > a && d > b && d > c && d > e) {
        cout << d << " is greater than " << a << "and" << b << "and" << c << " and " << e << endl;
    }else {
        cout << e << " is greater than " << a << "and" << b << "and" << c << " and " << d << endl;

    }
    return 0;


}