#include <iostream>
#include <cstdlib>
#include <ctime>
#include <math.h>
using namespace std;



int main(){
    float product[10];

    for(int i = 0 ; i < 10; i++ ){
        cout << "give product name: ";
        cin >> product[i];
    }

    for (int j = 10 ; j >=0; j++){
        cout << product[j];
    }

    
}