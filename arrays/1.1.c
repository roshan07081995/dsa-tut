#include <stdio.h>
#include <stdlib.h>
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("The element is %d with address %p \n", arr[i], &arr[i]);
    }
    printf("\n");
}
int main()
{
    int arr[] = {2, 3, 4, 5};
    int sizeOfArr = sizeof(arr) / sizeof(arr[0]);
    printArray(arr, sizeOfArr);
    return 0;
}