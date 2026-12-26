#include <stdio.h>
int main(void)
{
    int num[10], n, s, c=0, res[42];
    for (int i = 0; i < 42; i++)
    {
        res[i] = 0;
    }
    for (int i = 0; i < 10; i++) {
        scanf("%d", &n);
        res[n%42] = 1;
    }
    for (int i = 0; i < 42; i++) {
        if (res[i])
        {
            c+=1;
        }
    }
    printf("%d", c);
    return 0;
}