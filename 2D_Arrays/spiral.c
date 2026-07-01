#include <stdio.h>

void printSpiral(int n, int matrix[n][n])
{
    int spiral[n][n];
    int k = 0;
    int minr = 0, maxr = n - 1, minc = 0, maxc = n - 1;

    while (k < n * n)
    {
        for (int i = minc; i <= maxc; i++)
        { // Fill the top row
            spiral[minr][i] = matrix[k / n][k % n], k++;
        }
        minr++;

        for (int i = minr; i <= maxr; i++)
        { // Fill the right column
            spiral[i][maxc] = matrix[k / n][k % n], k++;
        }
        maxc--;

        for (int i = maxc; i >= minc; i--)
        { // Fill the bottom row
            spiral[maxr][i] = matrix[k / n][k % n], k++;
        }
        maxr--;

        for (int i = maxr; i >= minr; i--)
        { // Fill the left column
            spiral[i][minc] = matrix[k / n][k % n], k++;
        }
        minc++;
    }
    printf("POV the spiral you want :-\n");

    // Print the spiral matrix
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%3d ", spiral[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int  n;
    printf("Enter the row/coloumn  of the matrix m : ");
    scanf("%d", &n);
    

    int matrix[n][n];
    printf("Enter %d elements:\n", n * n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("Matrix you create :-\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    } 


    printSpiral(n, matrix);

    return 0;
}
