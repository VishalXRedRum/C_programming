#include <stdio.h>

int main()
{
    int a = 5;
    int b = 10;
    int temp;

    printf("Before swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}