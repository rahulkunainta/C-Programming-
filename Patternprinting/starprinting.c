#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of rows : ");
    scanf("%d", &n);
    int m;
    printf("Enter number of columns : ");
    scanf("%d",&m);
    for (int i = 1; i <= n; i++) // Outer loop -> number of lines./number of rows.
    {
        for (int i = 1; i <= m; i++) // Inner loop -> number of Stars./number of columns.
        {
            printf("*");
        }
        printf("\n"); // star ko next line mai lane ke lie 
    }
    return 0;
}