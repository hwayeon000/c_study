#include <stdio.h>
#include <string.h>
int main(void)
{
    int t, a=0;
    char s[1000];
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        scanf("%s", s);
        int size = strlen(s);
        printf("%c%c ", s[0], s[size-1]);
    }
    return 0;
}