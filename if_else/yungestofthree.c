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
    if (Ram < Shyam && Ram < ajay)
    {
        printf("Ram is yungest");
    }
    if (Shyam < Ram && Shyam < ajay)
    {
        printf("Shyam is yungest");
    }
    if (ajay < Ram && ajay < Shyam)
    {
        printf("ajay is yungest");
    }
    return 0;
}