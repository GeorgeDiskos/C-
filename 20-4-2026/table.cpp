#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void input(int a[],int lenght){
    srand(time(0));

    for (int i = 0 ; i < lenght ; i++){
        a[i] = rand()%100 + 1;
        cout << a[i] << endl;
    }
}

void max(int a[], int lenght){
    int max  = 0;
    for(int i = 0 ; i < lenght; i++){
        if(a[i] > max){
            max = a[i];
        }
    }
    cout <<"max is: " << max;
}

int main(){
    
    int a[10]; 
    int size = 10;                                                                                                                                                                                                

    input(a,size);
    max(a,size);


}