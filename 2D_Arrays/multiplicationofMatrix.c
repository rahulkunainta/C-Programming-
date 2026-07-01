
#include <stdio.h>
int main()
{
    int n, m, p, q;
    printf("Enter numbers of rows (n): ");
    scanf("%d", &n);
    printf("Enter numbers of coulmns(m) : ");
    scanf("%d", &m);
    printf("\n");
    printf("Note :- m and p should be equal\n");
    printf("\n");
    printf("Enter numbers of rows(p) : ");
    scanf("%d", &p);
    printf("Enter numbers of coulmns(q) : ");
    scanf("%d", &q);
    int a[n][m];
    int b[p][q];
    int c[n][q];
    int cr = m;
    if(m!=p){
        printf("for Multipling 2 matrix m should b equal to p");
    }
    else{
    printf("Enter %d elements of first matrix :-",m*n);
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\n");
    printf("Enter %d elements of second  matrix  :-",p*q);
    for (int i = 0; i <= p - 1; i++)
    {
        for (int j = 0; j <= q - 1; j++)
        {
            scanf("%d ", &b[i][j]);
        }
        printf("\n");
    }
    printf("Matrix you create :-\n");
    printf("1:-\n");

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = 0; j <= m - 1; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("2:-\n");

    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j < q; j++)
        {
            c[i][j] = 0;
            for (int k = 0; k < cr; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
        printf("\n");
    }
    printf("Matrix1*Matrix2 :-\n");
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    }

    return 0;
}