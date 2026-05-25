#include <iostream>
#include <cstring>

using namespace std;


class User{
    private:
        string username;
        string password;

    public:

        string getusername(){
            return username;
        }

        User(){
            cout << "log in\n";
        }

        void inputcredentials(){
            cout << "give username: ";
            cin >> username;

            cout << "give password: ";
            cin >> password;
        }

        bool checklogin(){
            if(username == "george" && password == "ako103"){
                return true;
            }else return false;
        }
};

int main(){
    User user1;

    user1.inputcredentials();
    while(!user1.checklogin()){
        cout << "----try again----\n";
        user1.inputcredentials();
    }

    cout << "welcome: " << user1.getusername();
     
    
}