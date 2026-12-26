#include <stdio.h>
int main(void)
{
    int a, r;
    scanf("%d", &a);

    if (a%4==0 && a%100!=0 || a%400==0)
    {
        r=1;
    } else {
        r=0;
    }
    
    printf("%d", r);
    return 0;
}