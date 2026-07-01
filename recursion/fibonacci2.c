#include <stdio.h>
// int fibo(int x)
// {
//     if (x == 1 || x == 2)
//         return 1;
//     for(int i = 0; i<=10; i++){
//     int ans1 = fibo(x - 1);
//     int ans2 = fibo(x - 2);
//     int ans = ans1 + ans2;
    
//     return i;
//     }
// }
int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    int num1 = 0;
    int num2 = 1;
    printf("%d,%d",num1,num2);
    int ans = num1+num2;
    for(int i = 3; i<=n;i++){
        printf("%d",ans);
        num1=num2;
        num2=ans;
        ans=num1+num2;
    }
    // int fib=fibo(n);
    // printf("The %dth fibonacci number is %d",n, fib);
    return 0;
}