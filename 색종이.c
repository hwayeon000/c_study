#include <stdio.h>
#include <string.h>
int main(void)
{
    int i, j, n, x, y, total;

    scanf("%d", &n);
    total = n*100;
    char t[n][2];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < 4; j++)
        {
            t[i][j]=0;
        }
    } // 초기화
    
    for (i = 0; i < n; i++)
    {
        scanf("%d %d", &x, &y);
        t[i][0]=x;
        t[i][1]=y;
    }
    // for (i = 0; i < n; i++)
    // {
    //     for (j = 0; j < 2; j++)
    //     {
    //         printf("%d ", t[i][j]);
    //     }
    //     printf("\n");
    // }
    for (i = 0; i < n-1; i++)
    {
        for (j = 0; j < n-1; j++)
        {
            if (t[i][j]<t[i+1][j] && t[i][j+1]>t[i+1][j])
            {
                
            }
            
        }
        
        
    }
    




    return 0;
}