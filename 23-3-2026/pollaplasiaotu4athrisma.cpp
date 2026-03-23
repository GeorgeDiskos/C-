#include <iostream>
using namespace std;

int sum4(int a){
    int sum = 0;
    int i = 4;
    //for (int i = 4; i <= a; i += 4){
    //    sum += i;
    // }

   while(i <= a){
     sum += i;
     i += 4;
   }
    return sum;

}

int main(){
    int x;
    cout << "Give a number: ";
    cin >> x;

    cout << "The sum is: " << sum4(x);
}