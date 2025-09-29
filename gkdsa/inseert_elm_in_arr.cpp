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
    int size, ele, pos, k;
    int arr[6];
    cout << "Enter size" << endl;
    cin >> size;
    cout << "size = " << size << endl;
    cout << "Enter elements in arr" << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    cout << "the arr is" << endl;
    printArr(arr, size);
    cout << endl;
    cout << "Enter elements to insert and the  position" << endl;
    cin >> ele;
    cin >> pos;

    for (k = size - 1; k >= pos - 1; k--)
    {
        arr[k + 1] = arr[k];
    }
    arr[pos - 1] = ele;
    size++;
    cout << "ater insert" << endl;
    printArr(arr, size);
    cout << endl;
    return 0;
}