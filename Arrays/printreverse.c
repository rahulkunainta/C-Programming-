#include <stdio.h>
int main()
{
    int Marks[10] = {78, 76, 33, 32, 56, 21, 90, 32, 99, 3};
    for (int i = 9; i >= 0; i--)
    {
            printf("\n%d", Marks[i]);
    }
    return 0;
}