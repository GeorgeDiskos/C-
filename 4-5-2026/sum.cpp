#include <iostream>
#include <cstdlib>
#include <ctime>
#include <math.h>
using namespace std;

int main(){

    int a[3][2] = {{1,2},{4,5},{7,8}};
    int sum[3];
    int i, j;

    for (i = 0 ; i < 3 ; i++){
        sum[i] = 0;
    }

    for (i = 0; i < 3; i++){
        for(j = 0 ; j < 2 ; j++){
            sum[i] += a[i][j];
        }
        cout << sum[i] << endl; 
    }
}