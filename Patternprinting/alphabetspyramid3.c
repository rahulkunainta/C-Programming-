#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of lines :");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n;

    int b = 65;
    for (int i = 1; i <= n * 2 - 1; i++)
    {

        char ch = (char)b;
        printf("%c ", ch);
        b++;
    }
    printf("\n");

    for (int j = 1; j <= n; j++)
    {
        int b = 65;

        for (int k = 1; k <= nst - 1; k++)
        {
            char ch = (char)(b);
            printf("%c ", ch);
            b++;
        }
        for (int l = 1; l <= nsp; l++)
        {
            printf("  ");
            b++;
        }

        for (int m = 1; m <= nst - 1; m++)
        {
            char(ch) = (char)b;
            printf("%c ", ch);
            b++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }

    return 0;
}