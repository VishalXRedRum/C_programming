#include <stdio.h>

int main()
{
    int i = 25;
    float f = 3.14f;
    char c = 'A';
    double d = 123.456;

    printf("Integer value: %d\n", i);
    printf("Float value: %.2f\n", f);
    printf("Character value: %c\n", c);
    printf("Double value: %.3lf\n", d);

    printf("Size of int: %lu bytes\n", sizeof(i));
    printf("Size of float: %lu bytes\n", sizeof(f));
    printf("Size of char: %lu bytes\n", sizeof(c));
    printf("Size of double: %lu bytes\n", sizeof(d));

    return 0;
}