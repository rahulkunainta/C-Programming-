#include <stdio.h>
int main(){
    int r;
    printf("Enter a number : ");
    scanf("%d",&r);
    if(r%2==0){
        printf("Buddy it's a even number");
    }
    else{
        printf("Bro it's a odd number");
    }
    
    return 0;
}