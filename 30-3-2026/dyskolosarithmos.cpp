//dyskolos arithmos αν ειναι αρτιος και το θροισμα των ψυφιων του να διαιρητε με το 5

#include <iostream>
using namespace std;

bool div5 (int n){

    if(n % 2 != 0){
        return false;
    }
    int sum = 0;
    int  temp = n;

    while(temp > 0){
        sum += temp % 10;
        temp /= 10;
    }
    return sum % 5 == 0;
}

int main(){
    float input;
    cout << "Give a number: ";
    cin >> input;

    if(div5(input)){
        cout << input << " einai dyskolos arithmos" << endl;  
    }else{
        cout << input << " den einai dyskolos arithmos" << endl;  
    }
    return 0;
}