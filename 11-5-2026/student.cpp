#include <iostream>
#include <vector>
#include <print>
using namespace std;

class Student{
    private:
        string name;
        int age;


    public:
        string returnname(){
            return name;
        }

        int returnage(){
            return age;
        }

        Student(string a, int b){
            name = a;
            age = b;
        }

        Student(){
            name = "unknown";
            age = 0;
        }

        Student(string a){
            name = a;
        }

        
};

class Phone{
    private:
        string brand;
        string model;
        double price;

    public:
        string returnbrand(){
            return brand;
        }

        string returnmodel(){
            return model;
        }

        double returnprice(){
            return price;
        }

        Phone(string a, string b, double c){
            brand = a;
            model = b;
            price = c;
        }

        Phone(){
            brand = "unknown";
            model = "unknown";
            price = 0;
        }

};

int main(){
    
    Student student1;
    Phone phone1;
    Student st3 = ("manolis");
    
    Phone p2("samsung","aaa", 5);
    cout << "the name is: "<< student1.returnname() << "\nthe age is: " << student1.returnage();
    printf("hello world");
    
    return 0;
}