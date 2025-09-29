#include <iostream>
using namespace std;
void printArr(int arr[2][3], int ro_size, int col_size)
{
    for (int i = 0; i < ro_size; i++)
    {
        for (int j = 0; j < col_size; j++)
        {
            if (i == j)
            {
                cout << arr[i][j] << " ";
            }
            else
            {
                cout << "-" << " ";
            }
        }
        cout << endl;
    }
}
int main()
{
    int a[2][3] = {1, 2, 3, 4, 5, 6};
    printArr(a, 2, 3);
    // cout << a[1][1];
    return 0;
}