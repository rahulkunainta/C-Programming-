#include <stdio.h>
int noOfways(int t, int f, int x, int y)
{
    int rightWays = 0;
    int downWays = 0;
    if (t == x && f == y)
        return 1;
    if (t == x)
    {
        rightWays = noOfways(t, f + 1, x, y);
    }
    if (f == y)
    {
        downWays = noOfways(t + 1, f, x, y);
    }
    if (t < x && f < y)
    {
        rightWays = noOfways(t, f + 1, x, y);
        downWays = noOfways(t + 1, f, x, y);
    }
    int TotalWays = rightWays + downWays;
    return TotalWays ;
}
int main()
{
    int n, m;
    printf("Enter number of rows : ");
    scanf("%d", &n);
    printf("Enter number of rows : ");
    scanf("%d", &m);
    printf("%d", noOfways(1, 1, n, m));
    return 0;
}