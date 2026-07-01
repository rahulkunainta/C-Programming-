#include <stdio.h>
int main()
{
    int i = 1;
    while (i <= 17)
    {
        printf("%d ", i);
        if (i >= 13)
            break;
        i++;
    }
    return 0;
}