#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n : ");
    scanf("%d",&n);
    int r;
    printf("Enter the value of r : ");
    scanf("%d",&r);
    int nfact=1;
    int rfact=1;
   
    for(int i =2;i<=n;i++){
         nfact=nfact*i;
    }
    for(int i=2;i<=r;i++){
        rfact=rfact*i;
    }
     int nrfact=1;
     for(int k = 2;k<=n-r;k++){
     nrfact=nrfact*k;
     }
    int ncr=nfact/(rfact*nrfact);
    printf("%d",ncr);
    return 0;
}
 