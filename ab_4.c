#include <stdio.h>
int main(void)
{
    int a, b;
    int r = 2;
    while (1)
    {
        r = scanf("%d %d", &a, &b);
        if (r==-1)
        {
            break;
        }
        printf("%d\n", a+b);
    }
    return 0;
}