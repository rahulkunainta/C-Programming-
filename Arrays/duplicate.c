#include <stdio.h>
int main()
{
    int arr[11] = {1, 3, 5, 8, 9, 1, 3, 5, 8, 9, 6};
    for (int i = 0; i <= 10; i++)
    {
        for (int j = i + 1; j <= 10 ; j++)
        {
            if (arr[i] != arr[j])
            {
                printf("%d is not duplicate element", arr[i]);
                break;
            }
        }
    }

    return 0;
}