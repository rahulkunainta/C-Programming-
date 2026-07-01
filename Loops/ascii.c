#include<stdio.h>
int main()
{
    printf("ASCII values from A to Z :\n");
     for(int i=65;i<=90;i++)
     {
     char ch=(char)i;
     printf("%c ->",ch);
     printf("%d\n",i);
     }
     printf("ASCII values from a to z:\n");
     for(int i =97;i<=122;i++)
     {
        char ch =(char)i;
        printf("%c ->",ch);
        printf("%d\n",i);

     }

    return 0;
}