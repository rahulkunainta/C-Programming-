#include<stdio.h>
int main ()
{
     float maths = 70;
     float physics = 69;
     float chem = 68;
     float cs = 73;
     float eng = 72;
    float p =( maths + physics + chem + cs + eng ) * 100 / 365;
    printf("Percentage of five subjacts %f",p);
    return 0;
}