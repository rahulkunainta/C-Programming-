#include <stdio.h>
void PreInPost(int x)
{
    if (x == 0)
        return;
    printf("%d ", x);
    PreInPost(x - 1);
    printf("%d ", x);
    PreInPost(x - 1);
    printf("%d ", x);
    return;
}
int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    PreInPost(n);
    return 0;
}