#include <stdio.h>
#include <stdlib.h>
void printArray(int rows, int columns, int arr[rows][columns])
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("%d", arr[i][j]);
            if (j != columns - 1)
            {
                printf("|");
            }
        }
        printf("\n");
    }
}
int main()
{
    int rows = 0;
    int columns = 0;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &columns);
    int arr[rows][columns];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("Enter element at row %d and column %d:  ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
    printArray(rows, columns, arr);
    return 0;
}