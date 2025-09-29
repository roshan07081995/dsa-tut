#include <stdio.h>
#include <stdlib.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void insertAtAnyPos(int arr[], int pos, int val, int size)
{
    // logic1
    for (int i = size - 1; i >= pos - 1; i--)
    {
        arr[i + 1] = arr[i];
    }

    arr[pos - 1] = val;

    // logic2
    // for (i = size; i > pos - 1; i--)
    // {
    //     a[i] = a[i - 1];
    // }
    // a[i] = val;
}
void insertAtBeginning(int arr[], int val, int size)
{
    int i;
    for (i = size; i >= 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    // printf("i = %d\n", i);
    arr[0] = val;
}
int main()
{
    int n = 10;
    int a[n], i = 0, size, pos, val;

    printf("Enter size of the array: ");
    scanf("%d", &size);

    if (size > n)
    {
        printf("Size exceeds array limit\n");
        return 1;
    }

    for (i = 0; i < size; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Enter the position to insert (1-5): ");
    scanf("%d", &pos);

    printf("Enter the value to insert: ");
    scanf("%d", &val);

    if (pos < 0 || pos > size)
    {
        printf("Invalid position\n");
        return 1;
    }
    // insertAtAnyPos(a, pos, val, size);
    // size++;
    insertAtBeginning(a, val, size);
    size++;
    printArray(a, size);
    return 0;
}