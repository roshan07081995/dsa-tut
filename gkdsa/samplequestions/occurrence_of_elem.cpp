#include <iostream>
using namespace std;

void printArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "i = " << i << "and val=" << arr[i] << endl;
    }
}

int main()
{
    int arr[5] = {1, 5, 6, 3, 1};
    int size = sizeof(arr) / sizeof(arr[0]);
    int count = 0;
    int elem = 1;
    int countArr[5] = {};
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == elem)
        {
            count++;
            countArr[arr[i]] = count;
        }
    }
    printArr(countArr, size);
    return 0;
}