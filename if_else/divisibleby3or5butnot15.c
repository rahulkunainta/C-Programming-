#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
if((n%5==0 || n%3==0) && 15%n!=0){
            printf("the number is divisible by 3 or 5");
        }
        else{
            printf("number is not matching the required conditions");
        }
    
    return 0;
}