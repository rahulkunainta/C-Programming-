#include <stdio.h>
int main()
{
    int Ram, Shyam, ajay;
    printf("Enter age of Ram :");
    scanf("%d", &Ram);
    printf("Enter age of Shyam :");
    scanf("%d", &Shyam);
    printf("Enter age of ajay :");
    scanf("%d", &ajay);
    if(Ram<Shyam){
        if(Ram<ajay)
        printf("Ram is yungest");
        else{
            printf("ajay is yungest");
        }

    }
    else{
        if(Shyam<ajay)
        printf("Shyam is yungest");
        else{
            printf("ajay is yungest");
        }
        

    }
    return 0;
}