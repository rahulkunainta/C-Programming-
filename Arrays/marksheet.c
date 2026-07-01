#include <stdio.h>
int main()
{
    int Marks[10] = {78, 76, 33, 32, 56, 21, 90, 32, 99, 3};
    for (int i = 0; i <= 9; i++)
    {
        if (Marks[i] < 33)
            printf("\nRoll number %d -> %d", i + 1, Marks[i]);
    }
    return 0;
}