#include <stdio.h>
#include <string.h>
int main(void)
{
    int i, j, n=16;
    char input[n];
    char t[n][n];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            t[i][j]=0;
        }
    } // 초기화
    for (i = 0; i < 5; i++)
    {
        scanf("%s", input);
        for (j = 0; j < strlen(input); j++)
        {
            t[i][j]=input[j];
        }
    }
    for (i = 0; i < 15; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (t[j][i]!='\0')
            {
                printf("%c", t[j][i]);
            }
        }
        // printf("\n");
    }
    return 0;
}