#include <stdio.h>
int main(void)
{
    int n,m,r;
    scanf("%d %d", &n,&m);
    int t1[n][m], t2[n][m], res[n][m];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &r);
            t1[i][j]=r;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &r);
            t2[i][j]=r;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            res[i][j]=t1[i][j]+t2[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}