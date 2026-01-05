#include <stdio.h>

int main()
{
    int a = 4, b = 8;
    int *p = &a, *q = &b;
    int temp;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("a = %d, b = %d", a, b);
    return 0;
}
