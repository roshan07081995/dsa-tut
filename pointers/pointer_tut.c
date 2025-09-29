#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p;
    int a = 5;
    p = &a;
    printf("the value at p is %d\n", *p);
    printf("the address of a is %p\n", &a);
    printf("the address of p is %p\n", p);

    int arr[4] = {
        2,
        3,
        4,
        5};
    int *arrap = arr;
    printf("the value at arrap is %d \n", *arrap);
    printf("the address of a is %p \n", arrap);
    arrap++;
    printf("the value at arrap is %d \n", *arrap);
    printf("the address of a is %p \n", arrap);
    return 0;
}