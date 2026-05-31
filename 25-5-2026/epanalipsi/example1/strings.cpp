#include <iostream>
#include <cstring>



using namespace std;



int main(){
    char phrase[] = "that is a phrase is";
    char key[] = "is";
    int a;

    for(int counter = 0 ; counter < strlen(phrase) ; counter++){
            if((phrase[counter] == key[0]) && (phrase[counter+1] == key[1])){
                cout << "found in index: " << counter << endl;
                a += 1;
            }  
    }

    cout << "found " << a << " times" ;

    return 0;
}