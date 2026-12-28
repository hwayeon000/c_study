#include <stdio.h>
#include <string.h>
int main(void)
{
    int t, r;
    char p[1001];
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        scanf("%d %s", &r, p);
        for (int j = 0; j < strlen(p); j++)
        {
            for (int k = 0; k < r; k++)
            {
                printf("%c", p[j]);
            }
        }
        printf(" ");
    }
    return 0;
}