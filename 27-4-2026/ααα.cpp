#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    int table[10][10];

    for(int i = 0 ; i < 10; i++){
        cout << endl;
        for (int j = 0 ; j < 10; j++){
            cout << (i+1) * (j+1) << "\t";
            table[i][j] = (i+1) * (j+1);
        } 
    }
}