#include <iostream>
#include <vector>
#include <print>
using namespace std;

class Student{
    public:
        string name;
        int grade;

    void printstudent(){
        cout << "Name: " << name << "\n";
        cout << "Grade: "<< grade;

    }

    Student(string name,int grade){
        this->grade = grade;
        this->name = name;
    }

};

int main(){
    Student s("george",5);
    s.printstudent();


    return 0;
}