#include <stdio.h>
int main(){
    int cp,sp;
    printf("enter cp :");
    scanf("%d",&cp);
    printf("enter sp :");
    scanf("%d",&sp);
    if(sp>cp){
        printf("profit of :");    
    }
    int p = sp - cp;
    printf("%d",p);

    if(sp<cp){
        printf("loss of :");

    }
    int l;
    int l = cp - sp;
    printf("%d",l);


    if(sp == cp){
        printf("he got no loss nor either profit");
    }
    
    return 0;
}