#include <stdio.h>
void reverse(int arr[])
{
    // int i = 0;
    // int j = 10;
    // while (i < j)
    // {
    //     int temp = arr[i];
    //     arr[i] = arr[j];
    //     arr[j] = temp;
    //     i++;
    //     j--;
    // }
    for (int i = 0, j = 10;i<j;  i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    int arr[11] = {89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99};
    reverse(arr);
    for (int i = 0; i <= 11 - 1; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}