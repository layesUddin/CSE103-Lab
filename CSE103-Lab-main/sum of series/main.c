#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,sum=0,n,sum1=0,j;
   printf("how many terms:");
   scanf("%d",&n);
   for(i=1;i<=n;i++){
    sum1=0;
    for(j=0;j<=i;j++){
        sum1+=j;
    }
sum+=sum1;

   }
printf("sum=%d",sum);
    return 0;
}
