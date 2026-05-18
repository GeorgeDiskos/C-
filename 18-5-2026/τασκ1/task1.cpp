#include <iostream>
#include <vector>
#include <print>
using namespace std;

class Sum{
    public:
        int a;
        int b;

    int add(){
        return a+b;
    }
};

int main(){
    Sum s;
    s.a = 5;
    s.b = 7;
    cout << s.add();
    
    return 0;
}