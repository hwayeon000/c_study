#include <stdio.h>
#include <string.h>
int main(void)
{
    char p[1000004];
    int r=1;
    if (fgets(p, sizeof(p), stdin) != NULL) {
        p[strcspn(p, "\n")] = '\0';     
        // printf("입력된 문자열: %s\n", p);
    }
    int start = 0;
    int end = strlen(p) - 1;
    printf("[%s], %d, %d\n", p, start, end);
    // 1. 앞쪽 공백(' ')이나 엔터('\n') 건너뛰기
    while (p[start] == ' ' || p[start] == '\n') {
        start++;
    }
    // 2. 뒤쪽 공백(' ')이나 엔터('\n') 건너뛰기
    while (end >= start && (p[end] == ' ' || p[end] == '\n')) {
        end--;
    }
    printf("[%s], %d, %d\n", p, start, end);

    if (start>end)
    {
        r=0;
    } else {
        for (int i = start; i < end; i++)
        {
            if (p[i]==' ')
            {
                r+=1;
            }
        }
    }
    printf("%d", r);
    return 0;
}