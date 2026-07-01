#include <stdio.h>


int factorial(int x)
{
    int fact = 1;
    for (int i = 1; i <= x; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int combination(int x,int y){
    int ncr = factorial(x) / (factorial(y) * factorial(x-y));
    return ncr;


}
int main()
{
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int r;
    printf("Enter the value of r : ");
    scanf("%d", &r);
    // int nfact = factorial(n);
    // int rfact = factorial(r);
    // int nrfact = factorial(n - r);
    int f=combination(n,r);
    printf("%d",f);
    return 0;
}

