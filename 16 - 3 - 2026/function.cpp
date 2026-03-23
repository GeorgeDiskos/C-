#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int fun(int a){
    int sum = 0;
    for(int i = 0 ; i <= a ; i++){
        if(i % 2 != 0){
            sum += i;
        }
    }
    return sum;
}

int main() {
    int n;
    cout<< "Give a number: ";
    cin >> n;
    int result = fun(n);
    cout << "The sum of odds are: " << result << endl;
    return 0;
}