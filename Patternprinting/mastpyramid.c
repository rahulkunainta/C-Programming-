#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of lines :");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n;
    for (int i = 1; i <= n * 2 - 1; i++)
    {
        printf("* ");
    }
    printf("\n");

    for (int j = 1; j <= n; j++)
    {
        for (int k = 1; k <= nst - 1; k++)
        {
            printf("* ");
        }
        for (int l = 1; l <= nsp; l++)
        {
            printf("  ");
        }
        for (int m = 1; m <= nst - 1; m++)
        {
            printf("* ");
        }
        nst--;
        nsp += 2;
        printf("\n");
    }

    return 0;
}