#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int main(){
    int i = 0;
    int a[10];                                                                                                                                                                                                 

    srand(time(0));
        for (i = 0 ; i < 10 ; i++){
        a[i] = rand()%10 + 1;
        cout << a[i] << endl;
    }
}