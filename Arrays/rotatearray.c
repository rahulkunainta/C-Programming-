#include <stdio.h>
void reverse(int arr[], int sp, int ep)
{
    for (int i = sp, j = ep; i < j; i++, j--)
    {
        int temp;
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i <= n - 1; i++)
    {
        printf("Enter element number %d : 1", i + 1);
        scanf("%d", &arr[i]);
    }
    int K;
    printf("Enter the value of rotation(K) :");
    scanf("%d", &K);
    K = K % n;
    reverse(arr, 0, n - 1);
    reverse(arr, 0, K - 1);
    reverse(arr, K, n - 1);
    for (int i = 0; i <= n-1; i++)
    {

        printf("%d , ", arr[i]);
    }
    return 0;
}