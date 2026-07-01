#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="RAHUL";
    int i =0;
     int s=0;
    while(str[i]!='\0'){
        printf("%c ",str[i]);
        s=i+1;
        i++;

    }
    printf("\n");
    printf("Total number of character in strin is %d .",s);
     

    return 0;
}