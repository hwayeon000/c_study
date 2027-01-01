#include <stdio.h>
int main(void)
{
    int n=9, input, max, row=0, col=0;
    int t[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &input);
            t[i][j]=input;
        }
    }
    max=t[0][0];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (max<t[i][j])
            {
                max=t[i][j];
                row=i;
                col=j;
            }
        }
    }
    printf("%d\n", max);
    printf("%d %d", row+1, col+1);
    return 0;
}