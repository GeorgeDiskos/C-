#include <iostream>
#include <string>
#include <ctime>   
#include <cstdlib> 

using namespace std;

bool checkGuess(int guess, int secret) {
    if (guess < secret) {
        cout << "POLY MIKROS ARITHMOS" << endl;
        return false;
    } 
    else if (guess > secret) {
        cout << "POLY MEGALOS ARITHMOS" << endl;
        return false;
    } 
    else {
        cout << "MPRABO! To brikaite!" << endl;
        return true;
    }
}

void giveHelp(int secret) {
    cout << "\n>>> BOHtheIA: ";
    
    if (secret % 2 == 0) {
        cout << "O arithmos einai ZYGOS kai ";
    } else {
        cout << "O arithmos einai MONOS kai ";
    }

    if (secret <= 50) {
        cout << "einai mikroteros i isos me to 50." << endl;
    } else {
        cout << "einai megaluteros apo to 50." << endl;
    }
    cout << "------------------------" << endl;
}

int main() {
   
    srand(time(0)); 
    int secretNumber = rand() % 101; 
    
    int guess;
    int tries = 0;
    bool found = false;

    cout << "--- PAIXNIDI MANTEPSIAS (0-100) ---" << endl;

    do {
        cout << "Dose tin problepsi sou: ";
        cin >> guess;
        tries++;
        found = checkGuess(guess, secretNumber);

   
        if (!found && tries >= 3) {
            giveHelp(secretNumber);
        }
    } while (!found);

    cout << "\nSygxaritiria! O mystikos arithmos htan o " << secretNumber << endl;
    cout << "Xreiastikes synolika " << tries << " prospatheies." << endl;

    return 0;
}