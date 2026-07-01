#include <stdio.h>
int main()
{
    int m;
    int temp = 0;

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

    for (int i = 0; i <= m - 1; i++)
    {
        for (int j = i; j <= m - 1; j++)
        {
            temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
        printf("\n");
    }

    for (int i = 0; i <= m - 1; i++)
    {
        int j = 0;
        int k = m - 1;
        while (j < k)
        {
            temp = a[j][k];
            a[j][k] = a[k][j];
            a[k][j] = temp;
            j++;
            k--; 
        }
    }
    printf("After rotating array :-\n");
    for (int i = 0; i <= m - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}