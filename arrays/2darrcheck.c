#include <stdio.h>
#include <stdlib.h>
int main()
{
    int arr[2][3] = {1, 2, 3, 4, 5};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("the address of arr[%d][%d] is %p and value is %d\n", i, j, &arr[i][j], arr[i][j]);
        }
        printf("the j value after completion of inner loop is %d\n", j);
    }
    printf("the i value after completion of outer loop is %d\n", i);
    return 0;
}