#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Rahul Kunainta";
    puts(str);
    for(int i =14 ; i>=5;i--){
    str[i+1]=str[i];
    }
    str[5]='K';
    printf("%s",str);

    return 0;
}