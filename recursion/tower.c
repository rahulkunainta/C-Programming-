#include <stdio.h>
void Tower(int x, char s, char h, char d)
{
    if (x == 0)
        return;
    Tower(x - 1, s, d, h);
    printf("%c -> %c\n", s, d);
    Tower(x - 1, h, s, d);
    return;
}

int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    Tower(n, 'A', 'B', 'C');
    return 0;
}