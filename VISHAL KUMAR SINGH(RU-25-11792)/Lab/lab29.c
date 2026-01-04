#include <stdio.h>

char gradeFind(int marks)
{
    if (marks >= 90)
    {
        return 'A';
    }
    else if (marks >= 80)
    {
        return 'B';
    }
    else if (marks >= 60)
    {
        return 'C';
    }
    else
    {
        return 'F';
    }
}
int main()
{
    int m;
    printf("enter a marks:");
    scanf("%d", &m);
    char grade = gradeFind(m);
    printf("grade:%c\n", grade);
}