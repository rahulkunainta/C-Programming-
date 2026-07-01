#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = i - 1;
        for (int r = 1; r <= n - i; r++)
        {
            printf("  ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        for (int f = 1; f <= i - 1; f++)
        {
            printf("%d ", a);
            a--;
        }
        printf("\n");
    }
    return 0;
}