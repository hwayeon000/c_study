#include <stdio.h>
int main(void)
{
    int a;
    int count = 0;
    scanf("%d", &a);
    for (int i = 1; i <= a; i++)
    {
        count+=i;
    }
    printf("%d\n", count);

    return 0;
}