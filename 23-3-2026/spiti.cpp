#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string currentName;
    float grade, sum, average;
    
    // Μεταβλητές για την παρακολούθηση του καλύτερου και χειρότερου
    string bestStudent, worstStudent;
    float maxAverage = -1.0;    // Ξεκινάμε από χαμηλά για να βρούμε το max
    float minAverage = 11.0;    // Ξεκινάμε από ψηλά για να βρούμε το min

    for (int i = 1; i <= 5; i++) {
        cout << "\n--- Foititis " << i << " ---" << endl;
        cout << "Onoma: ";
        if (i == 1) cin.ignore(); // Καθαρισμός buffer μόνο στην αρχή αν χρειαστεί
        getline(cin, currentName);

        sum = 0;
        for (int j = 1; j <= 3; j++) {
            cout << "  Bathmos " << j << " (0-10): ";
            cin >> grade;

            // Έλεγχος εγκυρότητας βαθμού (Validation)
            while (grade < 0 || grade > 10) {
                cout << "  Lathos! Dose bathmo apo 0 eos 10: ";
                cin >> grade;
            }
            sum += grade;
        }
        cin.ignore(); // Καθαρισμός για το επόμενο getline

        average = sum / 3.0;
        cout << "  Mesos Oros tou/tis " << currentName << ": " << average << endl;

        // Έλεγχος για το ποιος είναι ο καλύτερος
        if (average > maxAverage) {
            maxAverage = average;
            bestStudent = currentName;
        }

        // Έλεγχος για το ποιος είναι ο χειρότερος
        if (average < minAverage) {
            minAverage = average;
            worstStudent = currentName;
        }
    }

    // Τελικά Αποτελέσματα
    cout << "\n================================" << endl;
    cout << "Kalyteros foititis: " << bestStudent << " me MO: " << maxAverage << endl;
    cout << "Xeiroteros foititis: " << worstStudent << " me MO: " << minAverage << endl;
    cout << "================================" << endl;

    return 0;
}