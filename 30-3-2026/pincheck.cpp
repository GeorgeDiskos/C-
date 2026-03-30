//pin check

#include <iostream>
using namespace std;

bool checkpin(int pin){
    int apin = 1234;
    if (pin == apin){
        return true;
    }else {
        return false;
    }
    
}

int main(){
    int pin;
    int i = 1;
    bool flag;

    cout << "Give pin: ";
    cin >> pin;
   

    while (i < 3){
        if(checkpin(pin) == false){
            cout << "Wrong pin" << endl;
            cout << "Give pin: ";
            cin >> pin;
            flag = false;
            i++;

        }else if(checkpin(pin) == true){
             flag = true;
             break;
        }
    }

    if(flag == true){
        cout << "Conected";
    }else{
        cout << "Account Blocked";
    }
    return 0;
}