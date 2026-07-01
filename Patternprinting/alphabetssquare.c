#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 65;
        for (int j = 1; j <= n; j++)

       // for (int j = 1; j <= n+1-i; j++)
        {
            // int d = a + 64;
            // char ch = (char)d;
            //  printf("%c ",ch);
            char ch = (char)a;
            printf("%c ", ch);
            a++;
        }
        printf("\n");
    }
    return 0;
}