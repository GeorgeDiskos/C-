#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int sum(int num1 , int num2){
    return num1 + num2;
}

void fun_void(float num3){
    cout << pow(num3, 2) << "\n";
}

void fun_void_2(float &num4 , float &num3){
    cout << num4 - num3 << endl;
}

void string_function(string &s){
    cout << "your name is: " << s << endl;
    cout << "it has :" << s.length() << " Characters" << endl;
}

void string_search(string &p){
    size_t found = p.find("phrase");

    if (found != string::npos){
        cout << "found in possition " << found << endl;
    }
}

void sub_string(string &p, string &dom){
    dom = p.substr(12,5);
    cout << "domain is: " << dom << endl;
}

int main(){
    int a , b;
    float c , d;
    string name;
    string phrase = "this is a phrase";
    string mail = "giorgosdisk@gmail.com", domain;
    

    cin >> a >> b;
    cout << sum(a,b) << "\n";
    cin >> c;
    fun_void(c);
    cin >> d;
    fun_void_2(c , d);

    cout << "whats your name?" << endl;
    cin.ignore();
    getline(cin , name);
    string_function(name);
    string_search(phrase);
    sub_string(mail,domain);
}