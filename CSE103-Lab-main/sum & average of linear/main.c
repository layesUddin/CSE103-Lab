#include <stdio.h>
#include <stdlib.h>

int main()
{
int a[100],n,sum=0,i;
printf("how many elements:");
scanf("%d",&n);
printf("enter the elements:");
for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    sum+=a[i];
}
printf("sum=%d\n average=%d",sum,sum/n);
}
