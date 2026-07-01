#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int a = 1;
    int b = 1;
    int sum = 0;
    for (int i = 1; i <= (n-2); i++)
    {
        sum = a + b;
        b = sum;
        a = b;
    
        printf("The number %d fibonacci is %d\n", i, sum);
    }
    return 0;
}