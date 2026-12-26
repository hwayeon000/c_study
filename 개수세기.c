#include <stdio.h>
int main(void)
{
    int n, v, c=0;
    scanf("%d\n", &n);
    int num[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &num[i]);
    }
    scanf("%d", &v);
    for (int i = 0; i < n; i++) {
        if (num[i]==v)
        {
            c+=1;
        }
    }
    printf("%d\n", c);   
    return 0;
}