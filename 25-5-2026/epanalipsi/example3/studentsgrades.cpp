#include <iostream>
#include <string>

using namespace std;

class Student{
    private:
        int id;
        string name;
        float grade;
    public:
        Student(int id, string name,float grade){
            this->id = id;
            this->name = name;
            this->grade = grade;
        }

        void setid(int givenin){
            this->id = givenin;
        }

        int getid() const {
            return id;
        }

        void setname(string givenName){
            this->name = givenName;
        }
        
        string getName() const {
            return name;
        }

        void setgrade(float givengrade){
            this->grade = givengrade;
        }
        
        float getGrade() const{
            return grade;
        }

        void printinfo() const {
            cout << "Student: " << this->name << " with id: " << this->id << " and grade: " << this->grade << endl;
        }

};

void updateGrade(Student &s)  {
    float givengrade;
    cout << "give new grade: ";
    cin >> givengrade;
    s.setgrade(givengrade);
    cout << "grade updated successfully!!" << endl;
}

bool hasPassed(const Student &s){
    if(s.getGrade() >= 5){
        return true;
    }else return false;
}

int main(){
    Student s1(1,"maria",7);
    Student s2(2,"george", 4);
    Student s3(3,"dimitris",9);

    Student* classroom[3] = {&s1,&s2,&s3};

    s2.printinfo();

    for(Student* s : classroom){
        while(hasPassed(*s) != true){
            updateGrade(*s);
        }

        cout << s->getName() << " passed to next class" << endl;

        
    }



}