#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n%5==0 && n%3==0){
        printf("it can be divided by both 3 and 5");
    }
    return 0;
}