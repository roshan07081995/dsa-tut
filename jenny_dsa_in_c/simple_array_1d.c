#include <stdio.h>
void getInput(int a[], int size)
{
    printf("Enter elements in array \n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }
}
void display(int a[], int size)
{
    printf("the elements are \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d", a[i]);
        printf(" ");
    }
}
void insertAtSpecificPosition(int a[], int ele, int pos, int size)
{
    for (int i = size - 1; i >= pos - 1; i--)
    {
        a[i + 1] = a[i];
    }
    a[pos - 1] = ele;
    // printf("\n");
}
void insertAtBeginning(int a[], int pos, int ele, int size)
{
    for (int i = size - 1; i >= pos - 1; i--)
    {
        a[i + 1] = a[i];
    }
    a[pos - 1] = ele;
}
int main()
{
    // int a[5] = {2, 3, 4, 5, 6};
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%p", &a[2]);
    //     printf(" ");
    // }
    // int name[5] = {'r', 'o'};
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%c", name[3]);
    //     printf(" ");
    // }
    // printf("\n");

    // int a[5] = {2, 3, 4, 5, 6};
    // printf("Enter elements in array \n");
    // for (int i = 0; i < 5; i++)
    // {
    //     scanf("%d", &a[i]);
    // }
    // printf("the elements are \n");
    // for (int i = 0; i < 6; i++)
    // {
    //     printf("%d", a[i]);
    //     printf(" ");
    // }
    int a[7] = {2, 3, 4, 7};
    int ele = 3;
    int pos = 3;
    int size = sizeof(a) / sizeof(a[0]);
    // getInput(a, size);
    // display(a, size);
    // insertAtSpecificPosition(a, pos, ele, 4);
    insertAtBeginning(a, 1, ele, 4);
    display(a, 5);
    printf("\n");
    return 0;
}
