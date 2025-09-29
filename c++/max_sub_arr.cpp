#include <iostream>
using namespace std;
void maxSubArr(int arr[], int size)
{
    int maxSum = INT_MIN;
    for (int start = 0; start < size; start++)
    {
        int currSum = 0;
        for (int end = start; end < size; end++)
        {
            currSum += arr[end];
            maxSum = max(currSum, maxSum);
        }
        cout << "after every itr maxsum = " << start << "the sum = " << currSum << endl;
    }
    cout << "the max sum is ================" << maxSum << endl;
    // for (int start = 0; start < size; start++)
    // {
    //     cout << "for element at position " << start << endl;
    //     for (int end = start; end < size; end++)
    //     {
    //         cout << "end = " << end << endl;
    //         for (int k = start; k <= end; k++)
    //         {
    //             cout << arr[k];
    //         }
    //         cout << " ";
    //     }
    //     cout << "================" << endl;
    // }
}
int main()
{
    int arr[] = {1, -2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(int);
    maxSubArr(arr, size);
}