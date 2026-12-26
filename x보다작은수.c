#include <stdio.h>
int main(void)
{
    int n, x, c=0;
    scanf("%d %d", &n, &x);
    int num[n], numx[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &num[i]);
        if (num[i]<x)
        {
            numx[c]=num[i];
            c+=1;
        }
    }
    for (int i = 0; i < c; i++)
    {
        printf("%d ", numx[i]);
    }
    return 0;
}