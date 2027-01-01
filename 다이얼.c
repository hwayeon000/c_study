#include <stdio.h>
#include <string.h>
int main(void)
{
    int r, s=0, t=0;
    char d[16];
    int index[] = {-1,2,5,8,11,14,18,21,25,30};
    int time[] = {2,3,4,5,6,7,8,9,10,11};
    // 65 = A
    // 67=2
    // 70=3
    scanf("%s", d);
    for (int i = 0; i < strlen(d); i++)
    {
        // printf("%d ", (d[i]-'A'));
        r=d[i]-'A';
        // printf("r=%d ", r);
        for (int j = 0; j <sizeof(index); j++)
        {
            if (r<=index[j])
            {
                t+=time[j];
                // printf("time=%d ", time[j]);
                break;
            }
        }   
    }
    printf("%d ", t);
    return 0;
}