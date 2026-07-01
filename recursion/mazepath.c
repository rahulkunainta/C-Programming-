#include <stdio.h>
int noOfways(int x, int y)
{
    int rightWays = 0;
    int downWays = 0;
    if (x == 1 && y == 1)
        return 1;
    if (x == 1)
    {
        rightWays += noOfways(x, y - 1);
    }
    if (y == 1)
    {
        downWays += noOfways(x - 1, y);
    }
    if (x > 1 && y > 1)
    {
        rightWays += noOfways(x, y - 1);
        downWays += noOfways(x - 1, y);
    }
    int TotalWays = rightWays + downWays;
    return TotalWays;
}
int main()
{
    int n, m;
    printf("Enter number of rows : ");
    scanf("%d", &n);
    printf("Enter number of rows : ");
    scanf("%d", &m);
    printf("%d",noOfways(n,m));
    return 0;
}