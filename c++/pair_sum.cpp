#include <iostream>
// #include <vector>
using namespace std;
int main()
{
    int arr[4] = {2, 7, 11, 15};
    int target = 13;
    int size = sizeof(arr) / sizeof(int);
    // cout << size << endl;
    int i = 0;
    int j = size - 1;
    int sum = 0;

    while (i < j)
    {
        cout << "i=" << arr[i] << " end = " << arr[j] << endl;
        sum = arr[i] + arr[j];
        if (sum > target)
        {
            j--;
        }
        else if (sum < target)
        {
            i++;
        }
        else
        {
            cout << arr[i] << arr[j] << endl;
            return 0;
        }
        //  i++;
        // j--;
    }
    // vector<int> pairs;
    // for (int i = 0; i < size; i++)
    // {
    //     for (int j = i + 1; j < size; j++)
    //     {
    //         if (arr[i] + arr[j] == target)
    //         {
    //             pairs.push_back(arr[i]);
    //             pairs.push_back(arr[j]);
    //         }
    //     }

    // if (arr[start] + arr[start + 1] == target)
    // {
    //     cout << "start1 = " << arr[start]
    //          << "start2=" << arr[start + 1]
    //          << endl;
    // }
    // int difference = target - arr[i];
    // cout << difference << endl;
    // cout << "start = " << start << endl;
    // for (int end = start + 1; end < 4; end++)
    // {
    //     cout << arr[end] << endl;
    // }
    // }

    // for (int i : pairs)
    // {
    //     cout << i << endl;
    // }
}