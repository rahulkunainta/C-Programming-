#include <stdio.h>
void decerese(int n)
{
    if (n == 0)
        return;
    printf("%d \n", n);
    decerese(n - 1);
    return;
}
int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    decerese(n);
    return 0;
}