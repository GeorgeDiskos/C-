#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int lines = 10;

    
    for (int i = 1; i <= lines; i++) {
       
        for (int j = 1; j <= lines - i; j++) {
            cout << " ";
        }
        
 
        for (int k = 1; k <= (2 * i - 1); k++) {
            cout << "*";
        }
      
        cout << endl;
    }

  
    for (int i = 1; i <= 2; i++) {
       
        for (int j = 1; j <= lines - 2; j++) {
            cout << " ";
        }
        
        cout << "***" << endl;
    }

    return 0;
}