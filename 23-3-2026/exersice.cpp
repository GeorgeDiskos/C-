#include <iostream>
#include <string>
#include <vector>

using namespace std;

int sum_digit(int a){
    int sum = 0;
    a = a < 0 ? -a : a; // other version of if statement
    while(a > 0){
        sum += a % 10; //find the last digit
        a /= 10; //pulles out the last digit from the number
    }
    return sum;
}

int main(){
    int number;
    cout << "give n: ";
    cin >> number;

    cout << "the sum of all digits is " << sum_digit(number);

    return 0;
}