#include <stdio.h>

void display(int a[], int size)
{
    printf("the elements are \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d", a[i]);
        printf(" ");
    }
}
void deleteAtSpecificPosition(int a[], int pos, int size)
{
    int data = a[pos - 1];
    printf("deleted data = %d \n", data);
    for (int i = pos - 1; i < size - 1; i++)
    {
        // printf("deleted data = %d = %d \n", a[i], a[i + 1]);
        a[i] = a[i + 1];
    }
    // size--;
    //   a[pos - 1] = ele;
    //  printf("\n");
}
void deleteAtBeginning(int a[], int size)
{
    for (int i = 0; i <= size - 1; i++)
    {
        a[i] = a[i + 1];
    }
}
int main()
{

    int a[7] = {2, 3, 4, 7};
    int ele = 3;
    int pos = 2;
    int size = sizeof(a) / sizeof(a[0]);
    // display(a, size);
    // deleteAtSpecificPosition(a, pos, 4);
    deleteAtBeginning(a, 4);
    display(a, 3);
    printf("\n");
    return 0;
}
