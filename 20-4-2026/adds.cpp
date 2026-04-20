#include <iostream>
using namespace std;

void input(int *a){
    cout << "give a number: ";
    cin >> *a;
}

float sum(int *a){
    int total = 0;

    for (int i = 1 ; i <= *a ; i++){
        if(i % 2 == 0){
            total += i;
        }
    }

    return total;
}

int main(){
    int number;

    input(&number);

    cout << "the total is: " << sum(&number);

    
}