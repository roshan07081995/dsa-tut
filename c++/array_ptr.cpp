#include <iostream>
using namespace std;
int main()
{
    int arr[6] = {
        4,
        6,
        8,
        3,
        45,
        7

    };
    int size = sizeof(arr) / sizeof(arr[0]);

    int *start = &arr[0], *end = &arr[size - 1];

    // cout << "start value= " << *start << "end value= " << *end << endl;

    for (int i = 1; i <= size - 1; i++)
    {
        if (start < end)
        {
            cout << "start value= " << *start << " end value= " << *end << endl;
            start++;
            end--;
        }
    }
    // for (int i = 1; i <= size - 1; i++)
    // {
    //     cout << "value= " << *ptr << endl;
    //     ptr++;
    // }

    return 0;
}