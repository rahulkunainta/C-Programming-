#include <stdio.h>
int sol(int p, int q)
{
    if (q == 0)
        return 1;
    int z = sol(p, q / 2);
    if (q % 2 == 0)
        return z * z;
    else
        return z * z * p;
}
int main()
{
    int a, b;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d",&b);
    printf("%d", sol(a, b));
    return 0;
}