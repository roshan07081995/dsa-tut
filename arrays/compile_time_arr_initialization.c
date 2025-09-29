#include <stdio.h>
#include <stdlib.h>
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d", arr[i]);
    }
    printf("\n");
}
int main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        printf("Enter element at position %d ", i + 1);
        scanf("%d", &arr[i]);
    }
    printArray(arr, size);

    return 0;
}