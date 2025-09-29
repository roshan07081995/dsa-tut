#include <iostream>
using namespace std;
int main()
{
    int arr[] = {16, 17, 4, 3, 5, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < size; i++)
    {
        int flag = 1;
        // cout << arr[i] << "==";
        for (int j = i + 1; j < size; j++)
        {
            // cout << arr[j] << " ";
            if (arr[i] < arr[j])
            {
                flag = 0;
            }
        }
        if (flag == 1)
        {
            cout << arr[i] << endl;
        }
        // cout << endl;
    }
    return 0;
}