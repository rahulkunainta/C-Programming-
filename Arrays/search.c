#include <stdio.h>
#include<stdbool.h>
int main()
{
    int n = 10;
    int arr[10] = {
        1,
        2,
        3,
        4,
        5,
        6,
        7,
        8,
        9,
        10,
    };
    int K; 
    bool flag = false;
    int ind = -1;
    printf("Enter search element : ");
    scanf("%d", &K);
    for (int i = 0; i <= n - 1; i++)
    {
        if (K == arr[i])
        {
            flag = true;
            ind = i;
            break;
        }
        
    }
    if(flag !=1) printf("%d is not an element of this array",K);
        else printf("The element %d is present in this array in index number %d",K,ind);

    return 0;
}