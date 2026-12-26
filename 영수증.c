#include <stdio.h>
int main(void)
{
    int x, n, a, b, r=0;
    scanf("%d\n", &x);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d %d", &a, &b);
        r+=(a*b);
    }
    if (r==x)
    {
        printf("Yes");
    } else {
        printf("No");
    }
    return 0;
}