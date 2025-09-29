#include <iostream>
using namespace std;
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "____________________________" << endl;
}
void bubbleSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        cout << "i= " << i << endl;
        for (int j = 0; j < size - i - 1; j++)
        {
            cout << "j = " << j << " and val = " << arr[j] << " j+1=  " << j + 1 << " and val = " << arr[j + 1] << endl;
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}
int main()
{
    int arr[6] = {5, 7, 2, 9, 1, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "Before sort" << endl;
    printArray(arr, size);
    bubbleSort(arr, size);
    cout << "After sort" << endl;
    printArray(arr, size);
    return 0;
}
