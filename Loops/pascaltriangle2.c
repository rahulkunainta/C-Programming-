#include <stdio.h>
int main()
{
    int x;
    printf("enter the value of x : ");
    scanf("%d", &x);
    for (int i = 0; i <= x; i++)
    {
        for(int k = 1;k<=x-i;k++){
            printf(" ");
        }
        int first = 1;
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", first);

            first = first * (i - j) / (1 + j);
        }
        printf("\n");
    }

    return 0;
}