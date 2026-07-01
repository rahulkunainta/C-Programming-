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
int npr = factorial(x)/factorial(x-y);
return npr;
}

int main()
{
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int r;
    printf("Enter value of r :");
    scanf("%d",&r);
        int solvednpr = combination(n,r);
        printf("%d ",solvednpr);
      
    

    
    return 0;
}
