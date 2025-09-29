#include <iostream>
using namespace std;
void printArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    int arr[6] = {3, 4, 5, 6, 2, 8};
    int *p = arr;
    // cout << "the arr is" << endl;
    // cout << arr; // print base address of a
    // printArr(arr, 6);
    // cout << endl;
    for (int i = 0; i < 6; i++)
    {
        // cout << i[arr] << " ";
        // cout << i[p] << " ";
        cout << *arr + i << " ";
        //  p++;
    }
    cout << endl;
    // cout << *(arr + 2) << endl;
    // cout << arr[2] << endl;
    // cout << 2 [arr] << endl;

    // cout << arr << endl;
    // cout << &arr + 1 << endl;
    return 0;
}