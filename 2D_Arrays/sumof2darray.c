#include <stdio.h>
int main()
{
    int n;
    printf("Enter rows : ");
    scanf("%d", &n);
    int m;
    printf("Enter columns: ");
    scanf("%d", &m);
    int arr[n][m];
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {

            scanf("%d", &arr[i][j]);
        }
    }
    printf("\n");

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    int sum=0; 
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            sum += arr[i][j];
        }
    }
    printf("/n%d", sum);

    return 0;
}