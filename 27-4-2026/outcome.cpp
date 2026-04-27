#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int main(){

    float outcome[7];
    float total_outcome = 0;

    for(int i = 0 ; i < 7; i++ ){
        cout << "give daily outcome: ";
        cin >> outcome[i];
        total_outcome += outcome[i];
    }

    cout << "The weekly outcome is: " << total_outcome;
}