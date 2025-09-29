#include <iostream>
using namespace std;
int main()
{
    int arr[] = {4, -1, 6, 7, 1, 2};
    int smallestIdx = 0;
    int minVal = arr[0];
    for (int i = 0; i < 6; i++)
    {
        cout << "i = " << i << " value = " << arr[i] << endl;
        if (arr[i] < minVal)
        {
            smallestIdx = i;
            minVal = arr[i];
        }
        cout << "smallest = " << smallestIdx << " min_val = " << minVal << endl;
    }
    cout << smallestIdx << endl;
}