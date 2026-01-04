#include <stdio.h>
int main()
{
    int i;
    int t = 0;
    int p;
    for (i = 1; i <= 5; i += 1)
    {
        printf("enter the price of item %d:", i);
        scanf("%d", &p);
        t += p;
    }
    printf("toital bill=%d", t);
    return 0;
}