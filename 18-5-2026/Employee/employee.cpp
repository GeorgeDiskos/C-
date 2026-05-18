#include <iostream>
#include <vector>
using namespace std;

class Employee{
    private:
        string name;
        float hours;
        float payment;

    public:
        Employee(string name,float hours, float payment){
            this->name = name;
            this->hours = hours;
            this->payment = payment;
        }

        void setName(string givenName){
            this->name = givenName;
        }

        void sethours(float givenhours){
            this->hours = givenhours;
        }

        void setpayment(float givenpayment){
            this->payment = givenpayment;
        }

        string getName(){
            return this->name;
        }

        float getSalary(){
            return this->payment;
        }

        float getHours(){
            return this->hours;
        }

        float FinalSalary(float payment, float hours){
            return payment * hours;
        }

        float findBonus(float salary, float hours){
            if(hours > 40){
                salary += 50;
            }
            return salary;
        }

};


int main(){
    Employee emp1("george",30,150);

    cout << "the bonus for " << emp1.getName() << " is: " << emp1.findBonus(emp1.FinalSalary(emp1.getSalary(),emp1.getHours()),emp1.getHours());
}