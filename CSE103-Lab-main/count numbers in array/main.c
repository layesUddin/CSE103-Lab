#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,count=0,iteam,a[100],n;

    printf("How many elements:");
    scanf("%d",&n);
    printf("enter elements:");

    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("iteam you want to search:");
    scanf("%d",&iteam);
    for(i=0;i<n;i++){
        if(iteam==a[i]){count++;}
    }
    printf("%d is appears for %d time",iteam,count);
    return 0;
}
