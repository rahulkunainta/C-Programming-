#include <stdio.h>
#include <string.h>
int main()
{
    // strlen it use for find the length 
    // char *ptr = "Rahul Kunainta";
    // int x = strlen(ptr);
    // printf("%d", x);
    // strcpy use to copy the string 
    // char s1[15]="Rahul Kunainta";
    // char s2[15];
    // strcpy(s2,s1);
    // printf("%s",s2);
    // strcat used to showed all value is single variables
    char s1[]="Rahul Kunainta"; 
    char s2[]=" Rohru";
    strcat(s1,s2);
    printf("%s",s1);
    return 0;
}