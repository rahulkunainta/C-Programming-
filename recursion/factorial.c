#include<stdio.h>
void fact(int a,int b){
    if(a==1){
        printf("%d",b);
     return;
    }
    
    fact(a-1,b*a);
    return;
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    fact(n,1);
    
    return 0;
}