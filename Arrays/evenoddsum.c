#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of array :");
    scanf("%d", &n);
    int arr[n];
    int sumodd=0;
    int sumeven=0;

    for (int i = 0; i <= n - 1; i++)
    {
        printf("\nEnter the digit no %d :", i + 1);
        scanf("%d", &arr[i]);
        if (i % 2 != 0)
          sumodd+=arr[i] ;
        else
        sumeven+=arr[i] ;
    }
    int res=sumodd-sumeven;
    printf("%d",res);

    return 0;
}
