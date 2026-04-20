#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void input(int a[]){
    srand(time(0));

    for (int i = 0 ; i < sizeof(a) ; i++){
        a[i] = rand()%100 + 1;
        cout << a[i] << endl;
    }
}

void max(int a[]){
    int max  = 0;
    for(int i = 0 ; i < sizeof(a); i++){
        if(a[i] > max){
            max = a[i];
        }
    }
    cout <<"max is: " << max;
}

int main(){
    int a[10]; 
                                                                                                                                                                                                   

    input(a);
    max(a);
}