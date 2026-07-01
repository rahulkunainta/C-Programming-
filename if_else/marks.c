#include<stdio.h>
int main()
{
    float n;
    printf("Enter percentage : ");
    scanf("%f",&n);
    if(n>=91){
    printf("Excellent");
    }
    else if(n>=81){
    printf("Very Good");
    }
    else if(n>=71){
    printf("good");
    }
    else if(n>=61){
    printf("Can do bettter");
    }
    else if(n>=51){
    printf("Avarage");
    }
    else if(n>=41){
    printf("BElow Avarage");
    }
    else{
        printf("fail");
    }
    return 0;
}