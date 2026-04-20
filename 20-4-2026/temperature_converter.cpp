#include <iostream>
using namespace std;

void input(float *a){
    cout << "give a temperature in celcius: ";
    cin >> *a;
}

float converter(float a){
    return (a * 9.0/5.0) + 32.0;
}

int main(){
    float temperature;

    input(&temperature);

    cout << "the converted temperature is: " << converter(temperature);
}
