#include <iostream>
using namespace std;
int linearSearch(int arr[], int target)
{
    for (int i = 0; i <= 4; i++)
    {
        // return (arr[i] == target) ? i : -1;

        if (arr[i] == target)
        {
            return i;
        }
    }
    return - 1;
}
int main()
{
    int arr[] = {3, 6, 9, 2};
    int target = 9;

    cout << linearSearch(arr, target) << endl;
}