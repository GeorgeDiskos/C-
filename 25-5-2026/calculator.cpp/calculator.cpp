#include <iostream>
using namespace std;


class Calculator{
    private:
        double num1;
        double num2;
    
    public:
        Calculator(){
            cout << "hello\n";
        }

        void input(){
            cout << "give num 1: ";
            cin >> num1;

            cout << "give num 2: ";
            cin >> num2;
        }

        double add(){
            return num1 + num2;
        }

        double sub(){
            return num1 - num2;
        }

        double plus(){
            return num1 * num2;
        }

        double div(){
            while(num2 == 0){
                cout << "give num2 different to zero: ";
                cin >> num2;
            }

            return num1 / num2;
        }
};

int main(){
    Calculator calc1;

    cout <<"1. Add" << endl;
    cout <<"2. sub" << endl;
    cout <<"3. plus" << endl;
    cout <<"4. div" << endl;

    

    cout << "give choice: ";
    int option;

    cin >> option;

    calc1.input();

    switch (option)
    {
    case 1:
        cout << calc1.add();
        break;
    case 2:
        cout << calc1.sub();
        break;
    case 3:
        cout << calc1.plus();
        break;
    case 4:
        cout << calc1.div();
        break;
    default:
        break;
    }

    return 0;
}