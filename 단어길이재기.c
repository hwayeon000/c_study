#include <stdio.h>
int main(void)
{
    int a=0;
    char s[100];
    scanf("%s", s);
    for (int i = 0; i < sizeof(s); i++)
    {
        if (s[i]=='\0')
        {
            break;
        }
        a+=1;   
    }
    printf("%d", a);
    return 0;
}