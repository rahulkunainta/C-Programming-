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
    printf("Enter Elements in form of 0 & 1 :- \n ");
    // 0 1 0 1 0
    // 1 0 1 0 1
    // 0 0 0 1 0
    // 1 1 1 1 1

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
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    int maxcount = 0;
    int row = 0;
    for (int i = 0; i <= n - 1; i++)
    {
        int count = 0;

        for (int j = 0; j <= m - 1; j++)
        {
            if (a[i][j] == 1)
            {
                count++;
            }

            row = i;
        }
        if (maxcount < count)
        {
            maxcount = count;
        }
    }
    printf("Maximumcount of 1 is %d & it's row number is %d", maxcount, row);
    return 0;
}
