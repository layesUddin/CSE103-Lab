#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n;float sum=0;
    printf("how many terms:");
    scanf("%d",&n);
    printf("harmony series:");
    for(i=1;i<=n;i++){
        printf("1/%d+",i);
        sum+=1.0/i;
    }
    printf("\n sum=%f\n",sum);
    return 0;
}
