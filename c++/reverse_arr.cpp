#include <iostream>
using namespace std;
void print(int arr[])
{
    for (int i = 0; i <= 3; i++)
    {
        cout << arr[i] << endl;
    }
}
int main()
{
    int arr[] = {
        4,
        -1,
        6,
        7,
    };
    int *start = &arr[0];
    int *end = &arr[3];

    for (int i = 0; i <= 3; i++)
    {
        while (start < end)
        {
            swap(*start, *end);
            start++;
            end--;
        }
    }
    cout << "after" << endl;
    print(arr);
}