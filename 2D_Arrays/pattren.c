#include <stdio.h>
int main()
{
    int m;

    printf("Enter numbers of row /coulmns : ");
    scanf("%d", &m);
    int a[m][m];
    printf("Enter elements :-\n");
    for (int i = 0; i <= m - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\n");
    printf("Matrix you create :-\n");
    for (int i = 0; i <= m - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("After change the matrix :-\n ");

    for (int i = 0; i <= m - 1; i++)
    {
        if (i % 2 != 0)
        {
            for (int j = m-1; j>=0; j--)
            {
                printf("%d ", a[i][j]);
            }
        }
        else
        {
            for (int j = 0; j <= m-1; j++)
            {
                printf("%d ", a[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}