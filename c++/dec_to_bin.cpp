#include <iostream>
using namespace std;
int main()
{
    int decNum = 50;
    int ans = 0;
    int remainder = 0;
    int pow = 1;
    while (decNum > 0)
    {
        remainder = decNum % 2;
        cout << "remiander= " << remainder << endl;
        decNum = decNum / 2;
        cout << "decNum= " << decNum << endl;
        ans += (remainder * pow);

        cout << "ans= " << ans << endl;

        pow = pow * 10;
        cout << "pow= " << pow << endl;
        cout << "==========================" << endl;
    }
    cout << ans << endl;

    return 0;
}