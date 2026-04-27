#include <iostream>
#include <cstdlib>
#include <ctime>
#include <math.h>
using namespace std;


int main(){
    bool correct_shift = false;
    float hours[5];
    
    
    for(int i = 0 ; i <= 5; i++ ){
        cout << "give hours: ";
        cin >> hours[i];
    }

    for(int i = 0 ; i <= 5; i++ ){
        if(hours[i] == 8){
            correct_shift = true;
            break;
        }
    }
    

    if(correct_shift){
        cout << "yes";
    }else {
        cout << "no";
    }

    return 0;

}