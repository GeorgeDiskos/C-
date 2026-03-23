#include <iostream>
using namespace std;

int greater_digit(int a){
    int greater_digit = 0;
    a = a < 0 ? -a : a; // other version of if statement
    while(a > 0){
        int d = a % 10; //find the last digit
        if(d > greater_digit){
           greater_digit = d;
        }
        a /= 10;


    }
    return greater_digit;
   
}

int main(){
    int number;
    cout << "give n: ";
    cin >> number;

    cout << "the greater digit " << greater_digit(number);
    
    
    return 0;
}