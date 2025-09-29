#include <iostream>
using namespace std;
int main()
{
    // for (int i = 0; i < 10; i += 2)
    // {
    //     cout << "Hi" << endl;
    // }

    for (int i = 1, j = 4; i <= 5, j <= 3; i++, --j)
    {
        cout << i << j << endl;
    }
    return 0;
}