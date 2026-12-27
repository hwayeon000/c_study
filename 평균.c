#include <stdio.h>
int main(void)
{
    int n, m, c, t=0;
    scanf("%d", &n);
    scanf("%d", &m);
    c=m;
    t+=m;
    for (int i = 0; i < n-1; i++)
    {
        scanf("%d", &m);
        t+=m;
        if (c<m)
        {
            c=m;
        }
    }
    float res = ((float)t/c*100.0)/n;
    printf("%f", res);
    return 0;
}