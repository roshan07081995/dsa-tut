#include <iostream>
using namespace std;
int main()
{
    for (int i = 0; i <= 4; i++)
    {
        for (int k = 0; k < 4 - i; k++)
        {
            cout << " ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        for (int m = i - 1; m > 0; m--)
        {
            cout << m;
        }
        cout << endl;
    }
    return 0;
}