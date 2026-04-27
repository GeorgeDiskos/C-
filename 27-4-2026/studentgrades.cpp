#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int main(){

    float grade;
    float grades[5];

    for(int i = 0 ; i < 5; i++ ){
        cout << "give grade: ";
        cin >> grades[i];
    }

    for(int i = 0 ; i < 5; i++ ){
        cout << "grade is: " << grades[i] << endl;
    }

    return 0;
}