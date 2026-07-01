#include <stdio.h>
int main()
{
    int n = 15;
    int a = 8;
    // printf("Enter number of rows : ");
    // scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
         for (int j = 1; j <= n; j++)
        {
            
            if (j == a || i == a)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}