#include<stdio.h>
int main(){
    int x;
    printf("enter x :");
    scanf("%d",&x);
    if(x%5==0){
        if(x%3==0){
            printf("it is divisible by 3 & 5");
        }
        else{
            printf("not divisible by both");
        }
    }
    else{
        printf("it is not divisible by 3 or 5 ");
    }
    return 0;
}