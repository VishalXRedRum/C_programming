#include <stdio.h>
int main()
{
    int i;
    int t = 0;
    int a;
    for (i = 1; i <= 10; i += 1)
    {
        printf("enter age of employ %d:", i);
        scanf("%d", &a);

        if (a >= 30)
        {
            t += 1;
        }
    }

    printf("employ age 30 or avove=%d", t);
    return 0;
}