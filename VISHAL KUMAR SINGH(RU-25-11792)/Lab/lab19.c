#include <stdio.h>
int main()
{
    int i;
    int t = 0;
    int u;
    for (i = 1; i <= 7; i += 1)
    {
        printf("enter unit used on day %d:", i);
        scanf("%d", &u);
        t += u;
    }
    printf("total electricity used in a week=%d", t);
    return 0;
}