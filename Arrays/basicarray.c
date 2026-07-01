#include <stdio.h>
int main()
{

    int arr[5];
    for (int i = 0; i <= 4; i++)
    {
        int x = 1 + i;
        printf("\nEnter the element number %d :", x);
        scanf("%d", &arr[i]);
    }

    printf("%d", arr[4]);

    return 0;
}