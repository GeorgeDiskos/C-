#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int main(){
    float exams[10];
    int count = 0;

    for(int i = 0 ; i < 10; i++ ){
        cout << "give grade: ";
        cin >> exams[i];
        
        if(exams[i] >= 10){
           count++;
        }
    }

    cout << "the number of students who passed: " << count;
}