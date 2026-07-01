#include <stdio.h>
int main()
{
    int n, m;
    printf("Enter numbers of rows : ");
    scanf("%d", &n);
    printf("Enter numbers of coulmns : ");
    scanf("%d", &m);
    int a[n][m];
    printf("Enter elements :-\n");
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            scanf("%d", &a[i][j]);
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

    int b[n][m];
    for (int i = 0; i <= m - 1; i++)
    {
        for (int j = 0; j <= n - 1; j++)
        {
            b[i][j] = a[j][i];
        }
        printf("\n");
    }
    printf("After transpose and stored in new array :-\n");
    for (int i = 0; i <= m - 1; i++)
    {
        for (int j = 0; j <= n - 1; j++)
        {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}