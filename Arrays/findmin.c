#include <stdio.h>
#include<limits.h> // use for min & max
int main()
{
    int n;
    printf("Enter size of array : ");
    scanf("%d", &n);
    int r[n];
    int k = INT_MAX; // smalllest integer 
    for (int i = 0; i <= n - 1; i++)
    {
        printf("\nEnter element number %d :", i + 1);
        scanf("%d", &r[i]);
        if (r[i] < k)
            k = r[i];
    }
    printf("\nMinimum element of array is = %d", k);
    return 0;
}