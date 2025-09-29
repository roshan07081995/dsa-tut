#include <iostream>
using namespace std;
int main()
{
    int arr[] = {
        10,
        1,
        3,
        -4,
        7,
        5};
    int size = sizeof(arr) / sizeof(int);
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            sum += arr[i] * arr[j];
        }
        // cout << endl;
    }
    cout << sum << endl;
    return 0;
}