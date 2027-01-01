#include <stdio.h>
int main(void)
{
    int n1, n2;
    int r1=0, r2=0;
    scanf("%d %d", &n1, &n2);
    for (int i = 3; i > 0; i--)
    {
        int index=1;
        for (int j = 0; j < i; j++)
        {
            index*=10;
        }
        
        r1+=(n1%10)*index;
        r2+=(n2%10)*index;
        n1=n1/10;
        n2=n2/10;
    }
    r1/=10;
    r2/=10;
    if (r1>r2)
    {
        printf("%d", r1);
    } else {
        printf("%d", r2);
    }
    return 0;
}
