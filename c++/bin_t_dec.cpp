#include <iostream>
#include <cmath>

using namespace std;
int main()
{
    int binNum = 101010;
    int last_digit, ans = 0, power = 1;
    while (binNum > 0)
    {
        last_digit = binNum % 10;
        cout << "The last digit = " << last_digit << endl;
        ans += last_digit * power;
        cout << "ans = " << ans << endl;
        binNum /= 10;
        cout << "binNum = " << binNum << endl;
        power = power * 2;
        cout << "pow = " << power << endl;
        cout << "=============" << endl;
    }
    cout << ans << endl;
    return 0;
}