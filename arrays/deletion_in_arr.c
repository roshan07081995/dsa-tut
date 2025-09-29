#include <stdio.h>
#include <stdlib.h>
void printArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void deleteAtAnyPos(int arr[], int pos, int size)
{
    for (int i = pos - 1; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
}
void deleteAtBeginning(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
}
int main()
{
    int arr[10], size;
    printf("Enter size of the array: ");
    scanf("%d", &size);
    if (size > 10)
    {
        printf("Size exceeds array limit\n");
        return 1;
    }
    for (int i = 0; i < size; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int pos;
    printf("Enter the position to delete (1-%d): ", size);
    scanf("%d", &pos);
    if (pos < 1 || pos > size)
    {
        printf("Invalid position\n");
        return 1;
    }
    printf("BEFORE DELETION: ");
    printArr(arr, size);
    // deleteAtAnyPos(arr, pos, size);
    deleteAtBeginning(arr, size);
    size--;
    printf("\nAFTER DELETION: ");
    printArr(arr, size);
    return 0;
}