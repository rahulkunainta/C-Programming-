#include <stdio.h>
int main()
{
    int arr[8] = {4, 6, 3, 8, 9, 7, 22, 66};
    int x;
    printf("Enter the value of x : ");
    scanf("%d", &x);
    for (int i = 0; i <= 7; i++)
    {
        if (arr[i] > x)
        {
        printf("%d ",arr[i]);
        }

    }
    
    return 0;
}