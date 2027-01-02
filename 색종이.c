#include <stdio.h>
int main(void)
{
    int i, j, k, n, x, y, total=0;
    scanf("%d", &n);
    char t[100][100];
    for (i = 0; i < 100; i++)
    {
        for (j = 0; j < 100; j++)
        {
            t[i][j]=0;
        }
    } // 초기화
    for (i = 0; i < n; i++)
    { // 색종이를 모눈처럼 배열안에 칠해진 곳과 아닌 곳
        scanf("%d %d", &x, &y);
        for (j = 0; j < 10; j++)
        {
            for (k = 0; k < 10; k++)
            {
                t[j+x-1][k+y-1]=1;
            }       
        }
    }
    for (i = 0; i < 100; i++)
    {
        for (j = 0; j < 100; j++)
        { // 칠해진 곳 더하기
            if(t[i][j]==1){
                total+=1;
            }
            else {
            }
        }
    }
    printf("%d", total);
    return 0;
}