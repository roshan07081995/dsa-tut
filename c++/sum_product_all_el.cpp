#include <iostream>
using namespace std;
void printArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ",";
    }
    cout << endl;
}
int main()
{
    int arr[] = {-1, 3, 5, 5, 3, 1};
    int arr2[] = {3, 5, 6};
    int size1 = sizeof(arr) / sizeof(int);
    int size2 = sizeof(arr2) / sizeof(int);

    int uniq[6];
    int uniqueIndex = 0;
    for (int i = 0; i < size1; i++)
    {

        for (int k = 0; k < size1; k++)
        {
            if (arr[i] != uniq[k])
            {

                for (int j = 0; j < size2; j++)
                {
                    // for (int k = 0; k < uniqueIndex; k++)
                    // {
                    if (arr[i] == arr2[j])
                    {
                        uniq[uniqueIndex] = arr[i];
                        uniqueIndex++;
                    }
                    // }
                }
            }
        }
    }
    printArr(uniq, uniqueIndex);
    //  int uniqueArr[6];
    //  int uniqueSize = 0;
    //  for (int i = 0; i < size; i++)
    //  {
    //      bool isUnique = true;
    //      for (int j = 0; j < size; j++)
    //      {
    //          if (arr[i] == uniqueArr[j])
    //          {
    //              isUnique = false;
    //              break;
    //          }
    //      }

    //     if (isUnique)
    //     {
    //         uniqueArr[uniqueSize] = arr[i];
    //         uniqueSize++;
    //     }
    // }
    // cout << "after" << endl;
    // printArr(uniqueArr, uniqueSize);

    // int min = arr[0], max = arr[0];
    // int *maxptr = &arr[0];
    // int *minptr = &arr[0];
    // ;
    // for (int i = 0; i < size; i++)
    // {
    //     if (arr[i] < min)
    //     {
    //         min = arr[i];
    //         minptr = &arr[i];
    //     }

    //     if (arr[i] > max)
    //     {
    //         max = arr[i];
    //         maxptr = &arr[i];
    //     }
    // }
    // swap(*minptr, *maxptr);

    // cout << "min = " << min << " and max = " << max << endl;
    // cout << "after swap" << endl;
    // printArr(arr, size);

    // int sum = 0, product = 1;
    // for (int i = 0; i < size; i++)
    // {
    //     sum += arr[i];
    //     product *= arr[i];
    // }
    // cout << "The sum is = " << sum << " and product = " << product << endl;
}