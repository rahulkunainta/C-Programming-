#include<stdio.h>
int main(){
    int i ;
    printf("enter number :");
    scanf("%d",&i);
    for(int j = 1*i ; j<= i*10; j=j+i){
         printf(" %d\n",j);
       
    }
    return 0;
}