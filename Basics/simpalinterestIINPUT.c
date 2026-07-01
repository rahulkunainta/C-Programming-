#include<stdio.h>
int main ()
{
    float Principle,Rate,Time,SI;
    printf("Enter Principle : ");
    scanf("%f",&Principle);
    printf("Enter Rate : ");
    scanf("%f",&Rate);
    printf("Enter Time :  ");
    scanf("%f",&Time);
    SI = (Principle*Time*Rate)/100;
    printf("Simple Intrest %f",SI);

    return 0;

}