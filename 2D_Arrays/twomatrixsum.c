#include <stdio.h>
int main()
{
    int n, m;
    printf("Enter the rows of metrix : ");
    scanf("%d", &n);
    printf("Enter the coloumns of metrix : ");
    scanf("%d", &m);
    int a[n][m];
    int b[n][m];
    int sum;
    printf("Enter elements of first Metrix :-\n ");
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {

            scanf("%d", &a[i][j]);
        }
    }
    printf("\n");

    printf("Enter elements of second Metrix :-\n ");

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {

            scanf("%d", &b[i][j]);
        }
    }
    printf("\n");
    printf("Matrix you create :-\n");

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }
    printf("sum of Matrix is :-\n");
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            sum = a[i][j] + b[i][j];
            printf("%d ", sum);
        }
        printf("\n");
    }

    return 0;
}