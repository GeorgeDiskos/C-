#include <iostream>
using namespace std;

bool zygos(int a){
    return a % 2 == 0;
}

bool palindromos(int a){
    int digit = 0;
    int reversed = 0;
    int original = a;

    while(a > 0){
        digit = a % 10;
        reversed = reversed * 10 + digit;
        a = a / 10;
    }

    return original == reversed;
}

int main(){

    int input;
    cout << "Give a number: ";

    cin >> input;

    if(zygos(input) == true && palindromos(input) == false){
         cout << "number is even and recursion";
    }else if(zygos(input) == true && palindromos(input) == false){
        cout << "number is even and not recursion";
    }else if(zygos(input) == false && palindromos(input) == true){
        cout << "the number is not even but recursion";
    }else {
        cout << "the number is not even and recursion";
    }
    return 0;
}