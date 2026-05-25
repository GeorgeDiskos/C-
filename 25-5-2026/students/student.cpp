#include <iostream>
#include <cstring>
#include <vector>

using namespace std;

class Student{
    private:
        string name;
        double grade;

    public:
        Student(){
            cout << "hello student\n";
        }

        void input(){
            cout << "Name: ";
            cin >> name;

            cout << "Grade: ";
            cin >> grade;
        }

        void checkResult(){
            if(grade >= 5){
                cout << "student: " << name << "\npassed: " << grade << endl;
            }else cout << "student: " << name << "\nfailed: " << grade << endl;
        }
};


int main(){
    Student s1;
    Student s2;
    Student s3;
    vector<Student> classroom;

    classroom.push_back(s1);
    classroom.push_back(s2);
    classroom.push_back(s3);

    for (int i = 0 ; i < classroom.size(); i++){
        classroom[i].input();
    }

    for (int i = 0 ; i < classroom.size() ; i++){
        classroom[i].checkResult();
    }

    return 0;
}