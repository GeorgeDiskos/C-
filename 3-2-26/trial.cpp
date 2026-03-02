#include <iostream>
using namespace std;

int main(){

    int a;

    for (int i = 1 ; i <= 12 ; i++){
        if (i % 3  == 0){
            cout<< i;
        }else cout<<"#";
    }

    return 0;

}
