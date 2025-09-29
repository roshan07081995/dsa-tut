#include <stdio.h>
int main()
{
    int a[2][2] = {1, 2, 3, 4};
    int *p;
    p = a[0];
    printf("%p\n", *a);

    printf("%p\n", p);

    // for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         printf("%d\n", a[j][i]);
    //     }
    // }

    // printf("====");
    // for (int j = 0; j < 2; j++) // Outer loop over columns
    // {
    //     for (int i = 0; i < 2; i++) // Inner loop over rows
    //     {
    //         printf("%d\n", a[i][j]); // Access elements column by column
    //     }
    // }

    return 0;
}