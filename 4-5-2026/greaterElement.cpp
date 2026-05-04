#include <iostream>

using namespace std;

#define N 5

int main()
{
    int a[N], b[N], c[N];
    int i;

    cout << "first array:" << endl;
    for (i = 0; i < N; i++)
    {
        cin >> a[i];
    }

    cout << "second array:" << endl;
    for (i = 0; i < N; i++)
    {
        cin >> b[i];
    }

    cout << "filling final array:" << endl;
    for (i = 0; i < N; i++)
    {
        if (a[i] > b[i])
        {
            c[i] = a[i];
        }
        else
        {
            c[i] = b[i];
        }
    }

    cout << "printing final array:" << endl;
    for (i = 0; i < N; i++)
    {
        cout << c[i] << endl;
    }

    return 0;
}