#include <stdio.h>
int main()
{
    int a[] = {2, 4, 6, 4, 3};
    int *q;
    // printf("%p \n", a);

    printf("%d \n", *a);
    q = a;

    // printf("%p \n", q);

    for (int i = 0; i < 5; i++)
    {
        printf("%p is address of %d\n", q, i[a]);
        q++;
    }
    //     int b = 10;
    // int *p;
    // p = &b;
    // printf("%p \n", p);
    // printf("%p \n", &b);

    // printf("%d \n", *p);
    // printf("%d \n", b);

    // if (b == *p)
    // {
    //     printf("hi\n");
    // }
    return 0;
}