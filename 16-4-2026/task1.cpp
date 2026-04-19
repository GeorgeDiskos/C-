#include <iostream>
using namespace std;

int main() {
    long long n;
    int count = 0;

    cout << "Give a Number: ";
    cin >> n;

    if (n == 0) {
        count = 1;
    } else {
       
        if (n < 0) {
            n = -n;
        }

        while (n > 0) {
            n = n / 10; 
            count++;   
        }
    }
    cout << "The amount of digits is: " << count << endl;
    return 0;
}