#include <stdio.h>
int main(void)
{
    int n, r, i;
    scanf("%d", &n);
    r=n/4;
    for (i = 0; i < r; i++)
    {
        printf("long ");
    }
    printf("int");
    return 0;
}