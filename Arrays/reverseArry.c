#include <stdio.h>
int main()
{
    int arr[11] = {89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99};
    int rrr[11];

    for (int i = 0; i <= 10; i++)
    {
        rrr[i] = arr[10 - i];
    }
    for (int i = 0; i <= 11 - 1; i++)
    {
        printf("%d ", rrr[i]);
    }

    return 0;
}