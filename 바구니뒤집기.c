#include <stdio.h>
int main(void)
{
    int n, m, i, j;
    scanf("%d %d", &n, &m);
    int num[n], res[n];
    for (int k = 0; k < n; k++)
    {
        num[k] = k+1;
        res[k] = k+1;
    }
    for (int k = 0; k < m; k++) {
        scanf("%d %d", &i, &j);
        int c=1;
        for (int l = i-1; l < j; l++)
        {
            res[l]=num[j-c];
            c+=1;
        }
        for (int l = 0; l < n; l++)
        {
            num[l]=res[l];
        }
    }
    for (int k = 0; k < n; k++)
    {
        printf("%d ", res[k]);
    }
    return 0;
}