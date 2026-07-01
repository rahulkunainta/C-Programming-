// Count the number of tripletes whose sum is equal to the given value ..!
#include <stdio.h>
int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int x;
    int TotalTripletes = 0;
    printf("Enter the number (only less than or equal to 15) :");
    scanf("%d", &x);
    if (x > 15)
        printf("Error ! YOU ENTERED OUT OF LIMIT NUMBER");
    else
    {
        for (int i = 0; i <= 7; i++)
        {
            for (int j = i + 1; j <= 7; j++)
            {
                for (int k = j + 1; k <= 7; k++)
                    if (arr[i] + arr[j] + arr[k] == x)
                    {
                        TotalTripletes = TotalTripletes + 1;
                        printf("(%d + %d + %d) = %d\n", arr[i], arr[j], arr[k], x);
                    }
            }
        }

        printf("Total pairs is %d", TotalTripletes);
    }
    return 0;
}
