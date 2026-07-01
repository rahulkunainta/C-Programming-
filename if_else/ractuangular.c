#include <stdio.h>
int main(){
    int l;
    printf("Enter length :");
    scanf("%d",&l);
    int b;
    printf("Enter bredth :");
    scanf("%d",&b);
    int a = l * b;
    int p = 2 * (l+b);
    if(a>p){
        printf("area is more than parameter");
    }
    if(a==p){
        printf("both are equal");

    }
    if(a<p){
        printf("area is less than parameter");
    }
    
    return 0;
}