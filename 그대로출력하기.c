#include <stdio.h>
int main(void)
{
    char t[102];
    while (fgets(t, sizeof(t), stdin) != NULL)
    {
        if (t[0] == '\n') {
            break;
        }
        printf("%s", t);
    }
    return 0;
}