#include <stdio.h>
int main()
{
    int a;
    printf("Enter a  : ");
    scanf("%d", &a);
    int b;
    printf("Enter b : ");
    scanf("%d", &b);
    // a = a + b;
    // b = a - b;
    // a = a - b;
    int temp=a;
    a=b;
    b=temp;
    printf("%d\n", a);
    printf("%d", b);

    return 0;
}