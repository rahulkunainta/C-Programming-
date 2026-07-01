#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of rows : ");
    scanf("%d", &n);
    int a = 1;
    for (int i = 1; i <= n; i++)
    {
        for(int f=1;f<=n-i;f++)
        {
            printf("  ");
        }

        for (int j = 1; j <= i; j++)
        {

            printf("%d  ", a);
            a++;
        }
        printf("\n");
    }
    return 0;
}