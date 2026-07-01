#include <stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    return;
}
int main()
{
    int a, b;
    printf("Enter 1st number : ");
    scanf("%d", &a);
    printf("Enter 2nd number :");
    scanf("%d", &b);
    swap(&a, &b);
    printf("%d\n", a);
    printf("%d", b);
    return 0;
}