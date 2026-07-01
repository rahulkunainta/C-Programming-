#include <stdio.h>
int main()
{
    int arr[8];
    int sum = 0;
    for (int i = 0; i <= 7; i++)
    {
        printf("\nEnter the digit no %d :", i + 1);
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("Sum of array is = %d", sum);
    return 0;
}
