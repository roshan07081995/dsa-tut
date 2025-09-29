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
    int size = 4, pos = 2, k;
    int arr[6];
    cout << "Enter elements in arr" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    cout << "the arr is" << endl;
    cout << arr; // print base address of a
    printArr(arr, size);
    cout << endl;
    for (k = pos - 1; k < size - 1; k++)
    {
        arr[k] = arr[k + 1];
    }

    size--;
    cout << "after delete" << endl;
    printArr(arr, size);
    cout << endl;
    return 0;
}