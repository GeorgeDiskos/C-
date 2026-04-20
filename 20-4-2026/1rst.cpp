#include <iostream>
using namespace std;

void discount(int a){
    if(a > 100){
        a -= a * 0.2;
    }else if(a <= 100){
        a -= a * 0.1;
    }

    cout << "the total price is: " << a;
}


int main(){
    float price;
    cout << "give price: ";

    cin >> price;

    discount(price);
}

