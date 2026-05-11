#include <iostream>
#include <vector>

using namespace std;



class MyCar{
    public:
        string brand;
        string model;
        int year;
};


int main(){
    MyCar car1;

    car1.brand = "toyota";
    car1.model = "corola";
    car1.year = 2010;

    cout << "the is: " << car1.brand << "\nmodel: "<< car1.model << "\nYear: " << car1.year;
    return 0;
}