#include <stdio.h>
void fun(int z[])
{
    int temp = z[0];
    z[0] = z[1];
    z[1] = temp;
    return;
}
int main()
{
    int n = 2;
    // printf("Enter the size of array : ");
    // scanf("%d", &n);
    int arr[n];
    for (int i = 0; i <= n - 1; i++)
    {
        printf("\nEnter the element number %d :", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("%d , %d", arr[0], arr[1]);

    fun(arr);

    printf("\n%d , %d", arr[0], arr[1]);

    return 0;
}