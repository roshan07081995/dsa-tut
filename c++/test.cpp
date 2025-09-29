#include <iostream>
// #include <algorithm>
using namespace std;
int main()
{
    // int a = 7, b = 8, c = 10, d = 20, e = 30;
    // int maximum = max(a, max(b, max(c, max(d, e))));
    // cout << maximum << endl;

    // int num = 456789;
    // int reverse = 0;
    // while (num > 0)
    // {
    //     int last_digit = num % 10;
    //     cout << "reversed_digit = " << last_digit << endl;
    //     reverse = reverse * 10;
    //     cout << "reverse *10 = " << reverse << endl;
    //     reverse = reverse + last_digit;

    //     num = num / 10;
    //     cout << "reverse = " << reverse << endl;
    // }
    // cout << reverse << endl;

    int n = 37;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << "not prime" << endl;
        }
        else
        {
            cout << "Prime" << endl;
        }
    }
    return 0;
}
