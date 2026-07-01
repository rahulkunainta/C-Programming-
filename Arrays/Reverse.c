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
    int arr[11] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111};
    // for (int i = 0, j = 5; i < j; i++, j--)
    // {
    //     int temp;
    //     temp =arr[i];
    //     arr[i] = arr[j];
    //     arr[j] = temp;
    // }
    reverse(arr, 2, 6);
    for (int i = 0; i <= 10; i++)
    {

        printf("%d , ", arr[i]);
    }
    return 0;
}