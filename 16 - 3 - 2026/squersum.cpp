#include <iostream>
#include <cmath>
#include <string>
using namespace std;

void fun(int n){
    int x = 0;
    int sum = 0;
    for (int i = 1 ; i <= n ; i++){
        x = pow(i,2);
        sum += x;
    }
    cout << "Sum 1 is: " << sum << endl;
}

void fun2(int n){
    int x = 0;
    int sum = 0;

    for (int i = 0 ; i <= n ; i++){
        if(i % 4 != 0 && i % 2 == 0){
            sum += i;
        }
    }
    cout << "Sum 2 is: "<< sum << endl;
}

void smallestMultiple7(int n){
    int x = 0;
    
    for(int w = n ; ;w++){
        if(w %  7 == 0){
           if(w >= n){
            x = w;
           }
        }
    }

}

int main() {
    int a;
    cout << "Give a number: ";
    cin >>  a;
    fun(a);
    fun2(a);
    smallestMultiple7(a);
}