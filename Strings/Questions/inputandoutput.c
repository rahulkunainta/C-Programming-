#include <stdio.h>
#include <string.h>
int main()
{
    char str[40];
    puts("Enter elements of str :");
    gets(str);
    int size = 0;
    int k = 0;
    while (str[k] != '\0')
    {
        size = k + 1;
        k++;
    }
    printf("size of str is %d\n", size);

    for (int i = 0, j = size - 1; i <= j; i++, j--)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    puts("The reversed str is :");
    puts(str);
    return 0;
}