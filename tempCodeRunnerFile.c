#include <stdio.h>
int main(void)
{
    int n, m, s, e, c;
    scanf("%d %d", &n, &m);
    int num[n];
    for (int i = 0; i < n; i++) {
        num[i] = 0;
    }
    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &s, &e, &c);
        for (int j = s-1; j < e; j++)
        {            
            num[j]=c;
        }
    }
    for (int i = 0; i < m; i++)
    {
        printf("%d ", num[i]);
    }
    return 0;
}