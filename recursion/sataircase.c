#include <stdio.h>
int staircase(int x)
{
    if (x == 1 || x == 2)
        return x;
    if (x == 3)
        return x + 1;
    int ans1 = x - 1;
    int ans2 = x - 2;
    int ans3 = x - 3;
    int totalWays = ans1 + ans2 + ans3;
    return totalWays;
}
int main()
{
    int n;
    printf("Enter number of steps : ");
    scanf("%d", &n);
    int Totalways = staircase(n);
    printf("Total ways to complete the stair is %d", Totalways);
    return 0;
}