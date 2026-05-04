#include <iostream>

using namespace std;

int main() {
    
    double temperatures[7];
    double sum = 0.0;
    double average;

    cout << "Give temperature: " << endl;

    for (int i = 0; i < 7; i++) {
        cout << "Day " << i + 1 << ": ";
        cin >> temperatures[i];
        
        sum += temperatures[i];
    }
    average = sum / 7;

    
    cout << "--------------------------" << endl;
    cout << "Average is: " << average << endl;

    return 0;
}