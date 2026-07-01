#include <stdio.h>
int main()
{
    int n;
    printf("Enter size of an array : ");
    scanf("%d", &n);
    int arr[n];
    int sum = 0;
    for (int i = 0; i <= n - 1; i++)
    {
        printf("\nEnter element number %d :", i + 1);
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("sum of array is : %d", sum);
    return 0;
}