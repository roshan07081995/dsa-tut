#include <iostream>
using namespace std;
void walk(int steps);
int main()
{
    cout << "Hi" << endl;
    walk(5);
    return 0;
}
void walk(int steps)
{
    // for (int i = 0; i < steps; i++)
    // {
    //     cout << "walking" << endl;
    // }

    if (steps > 0)
    {
        walk(steps - 1);
        cout << "wlaking" << endl;
    }
}