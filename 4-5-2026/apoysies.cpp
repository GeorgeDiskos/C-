#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N;
    cout << "Doste ton arithmo ton mathiton (N): ";
    cin >> N;

    
    vector<int> ar_mitrou(N);
    vector<int> adikaiologites(N);
    vector<int> synolo(N);
    vector<int> eftaplasio(N);

    
    for (int i = 0; i < N; i++) {
        cout << "Mathitis " << i + 1 << ":" << endl;
        cout << "Ar. Mitrou: "; 
        cin >> ar_mitrou[i];
        cout << "Adikaiologites B' Tetra: "; 
        cin >> adikaiologites[i];
        cout << "Synolo apousion: "; 
        cin >> synolo[i];
        cout << "Eftaplasio (0 i 1): "; 
        cin >> eftaplasio[i];
        cout << "-----------------------" << endl;
    }

    int parapempontai_count = 0;

    
    for (int i = 0; i < N; i++) {
        
        bool kanonas1 = (adikaiologites[i] >= 21 && adikaiologites[i] <= 25);
        bool kanonas2 = (synolo[i] >= 76 && synolo[i] <= 80);
        bool kanonas3 = (eftaplasio[i] == 1);

        if (kanonas1 || kanonas2 || kanonas3) {
            parapempontai_count++;
        }
    }

    
    cout << "To plithos ton mathiton pou parapempontai einai: " << parapempontai_count << endl;

    return 0;
}