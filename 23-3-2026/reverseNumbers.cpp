#include <iostream>
using namespace std;

 int reversedNumber(int a){
    int rev = 0;
    bool neg = a < 0;

    a = neg ? -a : a;
    while(a > 0){
        rev = rev * 10 + a % 10;
        a /= 10;
    }
    return neg ? -rev : rev;
 }

int main(){
    int n;
    cout << "Give the number";

    cin >> n;

    cout << "the reversed number is: " << reversedNumber(n);
}