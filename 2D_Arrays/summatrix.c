#include <stdio.h>
int main()
{
    int n;
    int m;
    printf("Enter row of array : ");
    scanf("%d", &n);
    printf("Enter coulmn of array : ");
    scanf("%d", &m);
    int a[n][m];
    int b[n][m];
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            scanf("%d", &a[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            scanf("%d", &b[i][j]);
        }
        printf("\n");
    }

    int result;
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            result = a[i][j] + b[i][j];
            printf("%d  ", result);
        }
        printf("\n");
    }
    return 0;
}