#include <iostream>
using namespace std;
int main()
{
    int n = 3;
    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k < n - i; k++)
        {
            cout << " ";
        }

        cout << '*';

        for (int k = 0; k < n - i; k++)
        {
            cout << " ";
        }

        if (i != 0)
        {
            cout << '*';
        }
        cout << endl;
    }
    return 0;
}