#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;



int main(){
    int steps[7];
    
    int maxsteps = 0;


    for(int i = 0 ; i < 7; i++ ){
        cout << "give daily steps: ";
        cin >> steps[i];
        if (steps[i]> maxsteps){
            maxsteps = steps[i];
        }
    }
    cout << "max daily steps: " << maxsteps;
}