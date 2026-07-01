#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    printf("Enter the size of Array : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter Elements :-\n");

    for (int i = 0; i <= n - 1; i++)
    {

        scanf("%d", &arr[i]);
    }
    int max = INT_MIN;
    int smax = INT_MIN;
    for (int k = 0; k <= n - 1; k++)
    {
        if (max < arr[k])
        {
            smax = max;
            max = arr[k];
        }
    }
    printf("\nSecondLargest element of this Array is %d", smax);

    return 0;
}
