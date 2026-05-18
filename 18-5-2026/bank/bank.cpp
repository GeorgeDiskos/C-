#include <iostream>
#include <vector>
#include <print>
using namespace std;

class Account{

    public:
        int balance;
        string owner;

    string deposit(int amount){
        this->balance += amount;
        return "Balance updated successfuly";
    }

    Account(int balance,string owner){
        this->balance = balance;
        this->owner = owner;
    }

    void printaccount(){
        cout << "Owner: " << this->owner << "\n";
        cout << "Balance: " << this->balance;
    }
};

int main(){
    Account acc(100,"george");
    acc.deposit(100);
    acc.printaccount();
    return 0;
};