//Find the total number of pairs iin the Array whose sum is equal to the given value x.!

#include <stdio.h>
int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int x;
    int TotalPairs = 0;
    printf("Enter the number (only less than or equal to 15) :");
    scanf("%d", &x);
    if (x > 15)
        printf("Error ! YOU ENTERED OUT OF LIMIT NUMBER");
    else{
    for (int i = 0; i <= 7; i++)
    {
        for (int j = i + 1; j <= 7; j++)
        {
            if (arr[i] + arr[j] == x){
            TotalPairs=TotalPairs+1;
            printf("(%d , %d)\n", arr[i], arr[j]);
            }
    }
        }
        
    printf("Total pairs is %d");
    }
    return 0;
}
