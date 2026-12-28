#include <stdio.h>
int main(void)
{
    int n, r=0;
    char t[101];
    scanf("%d", &n);
    scanf("%s", t);
    for (int i = 0; i < n; i++)
    {
        r += t[i]-'0';
    }
    printf("%d", r);
    return 0;
}