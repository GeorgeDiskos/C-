#include <iostream>
#include <cmath>
using namespace std;

int sum(int num1 , int num2){
    return num1 + num2;
}

void fun_void(float num3){
    cout << pow(num3, 2);
}

int main(){
    int a , b;
    float c;
    cin >> a >> b;
    cout << sum(a,b);
    cin >> c;
    fun_void(c);

}