#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 1, 1, 1, 3};
    int size = sizeof(arr) / sizeof(int);
    int ans = 0;
    int freq = 0;
    for (int i = 0; i < size; i++)
    {
        cout << "the freq = " << freq << endl;
        cout << "the el = " << arr[i] << endl;
        if (freq == 0)
        {
            ans = arr[i];
        }
        if (ans == arr[i])
        {
            freq++;
        }
        else
        {
            freq--;
        }
        cout << "the freq a end = " << freq << endl;
        cout << "=========" << endl;
    }
    cout << "count == " << freq << " the el is " << ans << endl;
    // int size = sizeof(arr) / sizeof(int);
    // for (int i = 0; i < size; i++)
    // {
    //     int count = 0;
    //     // cout << "frq for elemnt " << arr[i] << endl;
    //     for (int j = 0; j < size; j++)
    //     {
    //         if (arr[i] == arr[j])
    //         {
    //             count++;
    //         }
    //     }
    //     if (count > size / 2)
    //         cout << "the el = " << arr[i] << endl;
    // }
    return 0;
}