#include <stdio.h>
int main(void)
{
    int a;
    int count = 9;
    scanf("%d", &a);
    for (int i = 1; i <= count; i++)
    {
        printf("%d * %d = %d\n", a, i, a*i);
    }
    return 0;
}