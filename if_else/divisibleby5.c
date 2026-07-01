#include <stdio.h>
int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    if(x%5!=0){
        printf("it can not divided from 5");
    }
    else{
        printf("YEAH it can be divided from 5");
    }
    return 0;
}