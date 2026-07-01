#include <stdio.h>
void increse(int n, int x)
{
    if (n < x)
        return;
    printf("%d \n", x);
    increse(n, x + 1);
    return;
}
int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    increse(n, 1);
    return 0;
}