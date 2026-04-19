#include <iostream>
using namespace std;


bool is_valid(int num) {
    return (num % 6 == 0 && num % 4 != 0);
}

int find_number(int start) {
    int current = start;
    while (!is_valid(current)) {
        current++;
    }
    return current;
}

int main() {
    int input;

    cout << "Give number: ";
    if (!(cin >> input)) {
        cout << "Input error" << endl;
        return 1;
    }

    int result = find_number(input);

    cout << "The anwer is: " << result << endl; 

    return 0;
}