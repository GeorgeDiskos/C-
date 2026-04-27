#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    int stock_amount[10];
    
    int minstock;

    for(int i = 0 ; i < 10; i++ ){
        cout << "give amount: ";
        cin >> stock_amount[i];
       
    }
    minstock = stock_amount[0];

    for(int i = 0 ; i < 10; i++ ){
        if (stock_amount[i] < minstock){
            minstock = stock_amount[i];
        }
       
    }
    cout << "min: " << minstock;
}