#include <iostream>
using namespace std;

bool Digit3(int n){
    n = n < 0 ? -n : n;
    while(n > 0){
        if(n % 10 == 3){
            return true;
        }
        n /= 10;
    }
    return false;
}

int sumDigits(int n){
    int sum = 0;
    for(int i = 1 ; i <= n; i++){
        if(Digit3(i)){ 
            sum += i;
        }
    }
    return sum;  
}

int main(){
    int n;
    cout << "Give a number: ";
    cin >> n;

    cout << "result: " << sumDigits(n);
    return 0;
}