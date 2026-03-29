#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string currentName;
    float grade, sum, average;
    
   
    string bestStudent, worstStudent;
    float maxAverage = -1.0;   
    float minAverage = 11.0;  

    for (int i = 1; i <= 5; i++) {
        cout << "\n--- Foititis " << i << " ---" << endl;
        cout << "Onoma: ";
        if (i == 1) cin.ignore(); 
        getline(cin, currentName);

        sum = 0;
        for (int j = 1; j <= 3; j++) {
            cout << "  Bathmos " << j << " (0-10): ";
            cin >> grade;

          
            while (grade < 0 || grade > 10) {
                cout << "  Lathos! Dose bathmo apo 0 eos 10: ";
                cin >> grade;
            }
            sum += grade;
        }
        cin.ignore();

        average = sum / 3.0;
        cout << "  Mesos Oros tou/tis " << currentName << ": " << average << endl;

       
        if (average > maxAverage) {
            maxAverage = average;
            bestStudent = currentName;
        }

       
        if (average < minAverage) {
            minAverage = average;
            worstStudent = currentName;
        }
    }


    cout << "\n================================" << endl;
    cout << "Kalyteros foititis: " << bestStudent << " me MO: " << maxAverage << endl;
    cout << "Xeiroteros foititis: " << worstStudent << " me MO: " << minAverage << endl;
    cout << "================================" << endl;

    return 0;
}