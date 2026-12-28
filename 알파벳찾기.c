#include <stdio.h>
int main(void)
{
    char t[101];
    int s = 97, index=0;
    int res[26];
    char tl[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    scanf("%s", t);
    for (int i = 0; i < 26; i++)
    {
        res[i]=-1;
    }
    for (int i = 0; i < sizeof(t); i++)
    {
        if (t[i]=='\0')
        {
            break;
        }
        index+=1;
    }
    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < index; j++)
        {
            if (t[j]==s+i)
            {
                res[i]=j;
                break;
            }
        }
    }
    for (int i = 0; i < 26; i++)
    {
        printf("%d ", res[i]);
    }
    return 0;
}