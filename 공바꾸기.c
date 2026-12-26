#include <stdio.h>
int main(void)
{
    int num[30], n;
    for (int i = 0; i < 30; i++) {
        num[i] = i+1;
    }
    for (int i = 0; i < 28; i++) {
        scanf("%d", &n);
        num[n-1] = 0;
    }
    for (int i = 0; i < 30; i++) {
        if (num[i])
        {
            printf("%d\n", i+1);
        }
    }
    return 0;
}