#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {

    
        for (int r = 1; r <= n - i; r++)
        {
            printf("  ");
        }

        for (int j = 1; j <= i; j++)
        {
            char ch = (char)(j+64);
            printf("%c ", ch);
            
        }
        int a = i - 1;
        for (int f = 1; f <= i - 1; f++)
        {
            char ch = (char)(a+64);
            printf("%c ", ch);
            a--;
        }
        printf("\n");
    }
    return 0;
}