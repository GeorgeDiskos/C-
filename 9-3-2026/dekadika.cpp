#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    float a = 5.111, b = 7.1;
    double c , t;
    double num1 , num2 , num3;

    cout << setw(8) << setprecision(4) << fixed << a << "\n";
    cout << setw(10) << setprecision(4) << fixed << b << "\n";

    c = pow(4,5);
    cout << "4 ^ 5 = " << setprecision(1) << c << endl;
    t = sqrt(200);
    cout << "square root: " << t << endl;

    cin >> num1 >> num2;
    num3 = num1 + num2;
    cout << setw(10) << setprecision(4) << fixed << num1 << endl;
    cout << setw(10) << setprecision(4) << num2 << endl;
    cout << setw(10) << "================" << endl;
    cout << setw(10) << num3 << endl;

    return 0;
}