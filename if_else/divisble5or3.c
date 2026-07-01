#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n%5==0 || n%3==0){
        printf("it can be divided by  3 or 5");
    }
    else{
        printf("It is not divisible by both 3 and 5");
    }
    return 0;
}