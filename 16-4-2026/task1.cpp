#include <iostream>

using namespace std;

int main() {
    long long n;
    int count = 0;

    cout << "Εισάγετε έναν ακέραιο αριθμό: ";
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

    cout << "Ο αριθμός των ψηφίων είναι: " << count << endl;

    return 0;
}