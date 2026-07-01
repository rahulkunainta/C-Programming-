#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n>99 && n<1000){
        printf("It is a three digits number");
    }
    else{
        printf("it is not a three digits number");
    }
    return 0;
}
