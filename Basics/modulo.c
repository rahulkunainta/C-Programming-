#include<stdio.h>
int main()
{
    int a,b; // a>b remender 
    printf("Enter the value of a :");
    scanf("%d",&a);
    printf("Enter value of b :");
    scanf("%d",&b);
    int r = a % b; // in case of a<b then always r will be a when it be modulization
    printf("%d",r);
    return 0;
}