#include <stdio.h>
int main()
{
    int n, m;
    printf("\nEnter the rows : ");
    scanf("%d", &n);
    printf("\nEnter the columns : ");
    scanf("%d", &m);
    int arr[n][m];
    printf("Enter elements :-");
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            scanf("%d", &arr[i][j]);
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int l1, r1, l2, r2;
    printf("\nEnter coordinate l1 : ");
    scanf("%d", &l1);
    printf("\nEnter coordinate r1 : ");
    scanf("%d", &r1);
    printf("\nEnter coordinate l2 : ");
    scanf("%d", &l2);
    printf("\nEnter coordinate r2 : ");
    scanf("%d", &r2);
    int sum = 0;
    for (int i = l1; i <= l2; i++)
    {
        for (int j = r1; j <= r2; j++)
        {
            sum += arr[i][j];
        }
    }
    printf("%d", sum);
    return 0;
}