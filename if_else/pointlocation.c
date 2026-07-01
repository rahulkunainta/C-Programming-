#include <stdio.h>
int main()
{
    int x, y;
    printf("Enter coordinate x,y : ");
    scanf("%d %d", &x, &y);
    if (x == 0 && y == 0)
    {
        printf("The point is origin");
    }
    else if (y == 0)
    {
        printf("The Point Lies on x-axis");
    }
    else if (x == 0)
    {
        printf("The Point Lies on y-axis");
    }
    else
    {
        printf("Point does not lies on x and y axis ");
    }
    return 0;
}