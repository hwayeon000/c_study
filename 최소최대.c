#include <stdio.h>
int main(void)
{
    int n, x, m, l;
    scanf("%d", &n);
    scanf("%d", &x);
    m=x;
    l=x;
    for (int i = 0; i < n-1; i++) {
        scanf("%d", &x);
        if (x>m)
        {
            m=x;
        } else if (x<l)
        {
            l=x;
        }
        
    }
    printf("%d %d", l, m);
    return 0;
}