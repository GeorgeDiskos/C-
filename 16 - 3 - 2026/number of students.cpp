#include <iostream>
#include <string>

using namespace std;

int main() {
    int studentsNumber;
    string city;
    int thcount = 0;
    int athcount = 0;
    string var;
    
    cout << "Give the amount of the students: ";
    cin >> studentsNumber;

    for ( int i  = 1 ; i <= studentsNumber ; i++){
        cout << "Give the city: ";
        cin >> city;
       
        if (city == "Thessaloniki"){
            thcount++;
        }else if (city == "Athens"){
            athcount++;
        }
    }
    cout << "Thesaaloniki " << thcount << endl;
    cout << "Athens " << athcount;
}