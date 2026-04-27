#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;



int main(){
    int age[5];
    int y;

    for (int i = 0 ; i < 5; i++){
        cin >> age[i];
    }

    for(int j = 0 ; j < 4; j++){
        for (int k = j+1 ; k < 5; k++){
            if(age[j] > age[k]){
                y = age[j];
                age[j] = age[k];
                age[k] = y;
            }

        }
    }

    for (int i = 0 ; i < 5; i++){
        cout << age[i];
    }
}