#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of array :");
    scanf("%d", &n);
    int arr[n];

    for (int i = 0; i <= n - 1; i++)
    {
        printf("\nEnter the digit no %d :", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i <= n - 1; i++)
    {
        if (i % 2 != 0)
            arr[i] *= 2;
        else
            arr[i] += 10;
    }
    for (int i = 0; i <= n - 1; i++)
    {
        printf("\n%d ", arr[i]);
    }

    return 0;
}
