#include <stdio.h>
#include <string.h>
int main(void)
{
    char input[101];
    char re[101];
    scanf("%s", input);
    int r=1, num = strlen(input);
    for (int i = 0; i < num; i++)
    {
        re[i]=input[num-i-1];
        // printf("cccc %c \n", input[num-i-1]);
    }
    for (int i = 0; i < num; i++)
    {
        if (re[i]!=input[i])
        {
            r=0;
            break;
        }
    }
    printf("%d", r);
    return 0;
}