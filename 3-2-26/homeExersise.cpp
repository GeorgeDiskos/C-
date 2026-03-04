#include <iostream>
using namespace std;

int main(){
    int i;
    while (i <= 5){
        if (i % 2 == 0){
            cout<< i << "\n" ;
            i++;
        }else {
            cout<< "*" << "\n";
            i++;
        }
    }

}

