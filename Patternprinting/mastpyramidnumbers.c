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
        printf("%d ",i);
    }
    printf("\n");

    for (int j = 1; j <= n; j++)
    {
        int r = 1;
        for (int k = 1; k <= nst - 1; k++)
        {
            printf("%d ", k);
            r++;
        }
        for (int l = 1; l <= nsp; l++)
        {
            printf("  ");
            r++;
        }

        for (int m = 1; m <= nst - 1; m++)
        {
            printf("%d ", r);
            r++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }

    return 0;
}