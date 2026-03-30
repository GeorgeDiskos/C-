//digital root προσθετει ολα τα ψηφια του αριθμου μεχρι να φτασω σε μονοψηφιο

#include <iostream>
using namespace std;

int sumDigits(int n){
    int sum = 0;
    while(n > 0){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int root(int n){
    while(n >= 10){
        n = sumDigits(n); 
    }
    return n;
}

int main(){
    int num;
    cout << "Give number: ";
    cin >> num;
    cout << "Digital root of " << num << " is: " << root(num);
    return 0;
}