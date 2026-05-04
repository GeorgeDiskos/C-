#include <iostream>
#include <cstdlib>
#include <ctime>
#include <math.h>
#include <vector>
using namespace std;


int main(){
  vector<int>  a;
  int lenght = 0;
  int temp = 0;
  int temp2 = 0;

  cin >> lenght;
  a.resize(lenght);

  for (int i = 0 ; i < lenght ; i++){
         cin >>  a[i];
            
  }

  int last = a[lenght-1];

  for (int j = lenght - 1 ; j > 0 ; j--){
    a[j] = a[j-1];
  }

  a[0] = last;

  for (int k = 0 ; k < lenght ; k++){
    cout << a[k];
  }

  return 0;
}